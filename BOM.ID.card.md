# Bill of Materials (BOM) --- Developer ID Card

**Project:** Developer ID Card\
**Revision:** 0.1 --- preliminary\
**Status:** Draft; exact part numbers and electrical specifications are
not yet confirmed.

This BOM records the components currently selected for the prototype.
Quantities are initial estimates for **one prototype unit**.

## Confirmed / currently planned components

  -------------------------------------------------------------------------------------
  Ref.        Component               Qty. Specification   Status      Notes
                                           currently known             
  ----------- ------------- -------------- --------------- ----------- ----------------
  U1          ESP32 Mini                 1 Exact board     Planned     Confirm the
              development                  variant not                 exact model
              board                        selected                    before assigning
                                                                       GPIO pins or
                                                                       choosing the
                                                                       PlatformIO board
                                                                       definition.

  PCB1        Custom                     1 Design and      Planned     PCB layout and
              printed                      dimensions TBD              footprints
              circuit board                                            depend on the
                                                                       exact ESP32
                                                                       board and
                                                                       display modules.

  U2          TP4056                     1 TP4056-based,   Planned     Confirm whether
              charging                     single-cell                 the module
              module                       Li-ion/LiPo                 includes battery
                                           charger                     protection and
                                                                       check its
                                                                       charge-current
                                                                       setting against
                                                                       the selected
                                                                       battery
                                                                       specification.

  DISP1       1.69-inch LCD              1 Controller,     Planned     ST7789 is only
              module                       resolution,                 an assumption
                                           interface and               until the exact
                                           voltage TBD                 module is
                                                                       verified.

  DISP2       0.96-inch                  1 Controller,     Planned     SSD1306 is only
              OLED module                  resolution,                 an assumption
                                           interface and               until the exact
                                           voltage TBD                 module is
                                                                       verified.
  -------------------------------------------------------------------------------------

## Items to confirm or add before assembly

These items were not included in the supplied component list. Add exact
parts and quantities after selecting the hardware.

  ----------------------------------------------------------------------------
  Ref.          Item                        Qty. Status        Notes
  ------------- -------------- ----------------- ------------- ---------------
  BAT1          Compatible                   TBD Required for  Select
                single-cell                      portable      chemistry,
                rechargeable                     operation;    capacity,
                Li-ion/LiPo                      not yet       dimensions,
                battery                          selected      connector and
                                                               permitted
                                                               charge current.

  J1            Battery                      TBD TBD           Must match the
                connector /                                    selected
                wiring                                         battery and PCB
                                                               footprint;
                                                               verify
                                                               polarity.

  J2            Programming /                TBD TBD           Depends on the
                USB connection                                 selected ESP32
                                                               Mini board and
                                                               its programming
                                                               interface.

  SW1           Power switch                 TBD Optional /    Include if
                                                 design TBD    required by the
                                                               power
                                                               architecture.

  H1            Mounting                     TBD Optional /    Select after
                hardware /                       design TBD    PCB and display
                enclosure                                      dimensions are
                                                               finalized.
  ----------------------------------------------------------------------------

## Design checks before ordering

-   [ ] Confirm the exact ESP32 Mini board model and pinout.
-   [ ] Confirm both display modules' controller ICs, resolution, bus
    type, logic voltage and pinout.
-   [ ] Confirm the TP4056 module's protection features and
    charge-current configuration.
-   [ ] Select a compatible battery and verify the charging and
    power-path design.
-   [ ] Check regulator capacity and ESP32 peak-current requirements.
-   [ ] Confirm PCB footprints, connector polarity, clearances and
    mounting dimensions.
-   [ ] Review the schematic and PCB layout before fabrication.

## Important notes

-   The TP4056 is a **single-cell Li-ion/LiPo charger**. It is not, by
    itself, a regulated system power supply or a guarantee of battery
    protection.
-   Do not assume display drivers, GPIO assignments or voltage levels
    until the exact modules are identified.
-   Do not order the PCB from this preliminary BOM. Update this document
    with manufacturer part numbers, links, footprints and verified
    electrical specifications first.
