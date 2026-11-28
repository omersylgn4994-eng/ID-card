#include <Arduino.h>
#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>
#include <Adafruit_SSD1306.h>
#include "config.h"

SPIClass lcdSPI(FSPI);
Adafruit_ST7789 lcd = Adafruit_ST7789(&lcdSPI, PIN_LCD_CS, PIN_LCD_DC, PIN_LCD_RST);
Adafruit_SSD1306 oled(OLED_WIDTH, OLED_HEIGHT, &Wire, -1);

static void drawAvatarPlaceholder() {
  // Simple geometric avatar placeholder; replace with a custom RGB565 bitmap.
  const int16_t cx = LCD_WIDTH / 2;
  lcd.fillRoundRect(18, 54, LCD_WIDTH - 36, 150, 18, ST77XX_BLACK);
  lcd.drawRoundRect(18, 54, LCD_WIDTH - 36, 150, 18, ST77XX_CYAN);

  lcd.fillCircle(cx, 105, 25, ST77XX_LIGHTGREY);
  lcd.fillRoundRect(cx - 39, 133, 78, 55, 20, ST77XX_BLUE);
}

static void drawMainScreen() {
  lcd.fillScreen(ST77XX_BLACK);

  lcd.fillRect(0, 0, LCD_WIDTH, 36, ST77XX_GREEN);
  lcd.setTextColor(ST77XX_BLACK);
  lcd.setTextSize(2);
  lcd.setCursor(12, 10);
  lcd.print("DEVELOPER ID");

  drawAvatarPlaceholder();

  lcd.setTextColor(ST77XX_WHITE);
  lcd.setTextSize(3);
  int16_t x1, y1;
  uint16_t w, h;
  lcd.getTextBounds(PROFILE_NAME, 0, 0, &x1, &y1, &w, &h);
  lcd.setCursor((LCD_WIDTH - w) / 2, 218);
  lcd.print(PROFILE_NAME);

  lcd.setTextColor(ST77XX_CYAN);
  lcd.setTextSize(2);
  lcd.getTextBounds(PROFILE_ROLE, 0, 0, &x1, &y1, &w, &h);
  lcd.setCursor((LCD_WIDTH - w) / 2, 250);
  lcd.print(PROFILE_ROLE);

  lcd.setTextColor(ST77XX_GREEN);
  lcd.setTextSize(1);
  lcd.setCursor(12, 270);
  lcd.print(PROFILE_TAGLINE);
}

static void drawStatusScreen() {
  oled.clearDisplay();
  oled.setTextColor(SSD1306_WHITE);

  oled.setTextSize(1);
  oled.setCursor(0, 0);
  oled.println(">> DEVELOPER CARD");
  oled.drawFastHLine(0, 12, OLED_WIDTH, SSD1306_WHITE);

  oled.setTextSize(2);
  oled.setCursor(0, 20);
  oled.println(PROFILE_HANDLE);

  oled.setTextSize(1);
  oled.setCursor(0, 48);
  oled.print("ROLE: ");
  oled.println(PROFILE_ROLE);

  oled.setCursor(0, 57);
  oled.print("STATUS: ONLINE");

  oled.display();
}

void setup() {
  Serial.begin(115200);
  delay(150);

  // Start dedicated SPI and I2C buses using configured pins.
  lcdSPI.begin(PIN_LCD_SCK, -1, PIN_LCD_MOSI, PIN_LCD_CS);
  Wire.begin(PIN_OLED_SDA, PIN_OLED_SCL);

  // ST7789 initialization. Rotation may need adjustment for your module.
  lcd.init(LCD_WIDTH, LCD_HEIGHT);
  lcd.setRotation(0);
  drawMainScreen();

  if (!oled.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    Serial.println("OLED initialization failed. Check address and wiring.");
  } else {
    oled.clearDisplay();
    drawStatusScreen();
  }

  Serial.println("Developer ID Card started.");
}

void loop() {
  // Future: button navigation, BLE profile sync, battery monitoring.
  delay(1000);
}
