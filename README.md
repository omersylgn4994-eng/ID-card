# Developer ID Card

An ESP32-based, dual-display electronic identity badge for developers, engineers, and makers.

> Status: prototype / firmware starter. Pin assignments and display drivers must be verified against the exact ESP32 Mini board and display modules before wiring or PCB fabrication.

## Concept

- **1.69-inch LCD:** primary profile area (name, role, avatar placeholder).
- **0.96-inch OLED:** compact status area (handle, role, badge status).
- **ESP32 Mini:** controls both displays.
- **TP4056:** charging module for a suitable single-cell Li-ion/LiPo battery.

## Hardware

| Part | Purpose |
|---|---|
| ESP32 Mini | Main microcontroller |
| Custom PCB | Interconnects modules |
| TP4056 charging module | Charges a compatible 1-cell Li-ion/LiPo battery |
| 1.69-inch LCD | Main identity display |
| 0.96-inch OLED | Secondary information display |
| Compatible protected battery | Portable power source (select separately) |

### Firmware assumptions

This starter firmware assumes:
- The LCD is **ST7789**, SPI, 240x280 (some 1.69-inch modules use different resolutions or pinouts).
- The OLED is **SSD1306**, I2C, 128x64.
- Both displays can operate from the voltage levels supported by your exact modules.
- LCD and OLED share the ESP32's SPI/I2C buses as configured in `include/config.h`.

If your module uses a different controller, resolution, or interface, update the driver and configuration before use.

## Getting started

1. Install [Visual Studio Code](https://code.visualstudio.com/).
2. Install the PlatformIO IDE extension.
3. Open this repository folder in VS Code.
4. Check `include/config.h` against your board's pinout and both display datasheets.
5. Build and upload using PlatformIO.

Commands:

```bash
pio run
pio run --target upload
pio device monitor
```

## Personalization

Edit the profile constants in `include/config.h`:
- `PROFILE_NAME`
- `PROFILE_HANDLE`
- `PROFILE_ROLE`
- `PROFILE_TAGLINE`

The current avatar is a simple generated-in-code placeholder. A later version can load a converted RGB565 bitmap from flash.

## Planned features

- [ ] Configurable profile and handle
- [ ] LCD profile screen
- [ ] OLED status screen
- [ ] Custom avatar bitmap
- [ ] Startup animation
- [ ] Button-controlled pages
- [ ] Low-battery indicator (requires a correctly designed battery-sense circuit)
- [ ] Optional BLE profile sharing

## Safety and PCB notes

- A TP4056 is a **single-cell Li-ion/LiPo charger**, not a general-purpose power supply or a battery protection substitute. Use a reputable module with appropriate protection, or provide a separate correctly rated protection circuit.
- Match the charger current to the battery manufacturer's specification.
- Confirm battery polarity, connector polarity, module input voltage, and display logic voltage before connecting power.
- Do not solder directly to a pouch cell. Use a correctly rated connector and avoid puncturing, crushing, shorting, or overheating the battery.
- Do not charge an unattended prototype or use a damaged/swollen battery.
- Check the ESP32 board's regulator and USB/power-path design. Avoid feeding USB and an external supply into the board simultaneously unless the board explicitly supports it.
- Verify all pin mappings and electrical levels with the exact module documentation before fabricating the PCB.

## Repository structure

```text
developer-id-card/
├── include/
│   └── config.h
├── src/
│   └── main.cpp
├── docs/
│   └── hardware.md
├── .gitignore
├── LICENSE
├── platformio.ini
└── README.md
```

## License

MIT. See `LICENSE`.
