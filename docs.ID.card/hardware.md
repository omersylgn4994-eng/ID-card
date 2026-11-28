# Hardware integration notes

## Display assumptions

| Display | Assumed controller | Bus | Assumed resolution |
|---|---|---|---|
| 1.69-inch LCD | ST7789 | SPI | 240 x 280 |
| 0.96-inch OLED | SSD1306 | I2C | 128 x 64 |

These are common configurations, not guaranteed specifications. Check the product listing, module silkscreen, and datasheet for your exact displays.

## Example signal plan

The example GPIO numbers are in `include/config.h`. They are placeholders and must be checked against the exact ESP32 Mini variant.

### LCD (SPI)
- SCK -> `PIN_LCD_SCK`
- MOSI -> `PIN_LCD_MOSI`
- CS -> `PIN_LCD_CS`
- DC -> `PIN_LCD_DC`
- RST -> `PIN_LCD_RST`
- GND -> GND
- VCC -> voltage specified by the LCD module manufacturer

### OLED (I2C)
- SDA -> `PIN_OLED_SDA`
- SCL -> `PIN_OLED_SCL`
- GND -> GND
- VCC -> voltage specified by the OLED module manufacturer

### Power architecture

Plan the battery, charger, regulator, and ESP32 power path together. The TP4056 charges a single-cell Li-ion/LiPo battery; it does not automatically provide a regulated system rail or safe USB power-path management. Confirm whether the chosen TP4056 board includes battery protection and whether the ESP32 board has a suitable regulator and charging/power-path arrangement.

Before PCB layout:
1. Confirm the exact ESP32 Mini model and its pinout.
2. Confirm display controller, resolution, interface, and logic voltage.
3. Confirm the battery chemistry, capacity, maximum charge current, connector, and protection.
4. Check regulator current capability and peak ESP32 current demand.
5. Add suitable decoupling and test points based on the component datasheets.
6. Review the schematic before ordering the PCB.
