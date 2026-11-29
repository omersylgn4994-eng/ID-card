# BILL OF MATERIALS (BOM)

## Developer ID Card

  Document field   Value
  ---------------- -----------------------------------------------
  Project          Developer ID Card
  Document         Bill of Materials (BOM)
  Revision         0.2
  Status           Preliminary --- specifications to be verified
  Quantity basis   1 prototype

## 1. Main component list

  --------------------------------------------------------------------------------------------
          Item Ref.      Component /           Qty. Current         Status    Notes
                         Part                       specification             
  ------------ --------- ------------- ------------ --------------- --------- ----------------
             1 U1        ESP32 Mini               1 Exact board     Planned   Confirm model
                         development                variant not               and pinout
                         board                      selected                  before firmware
                                                                              configuration
                                                                              and PCB design.

             2 PCB1      Custom                   1 Dimensions,     Planned   Final design
                         printed                    layer count and           depends on the
                         circuit board              finish TBD                selected board,
                                                                              displays and
                                                                              connectors.

             3 U2        TP4056                   1 Single-cell     Planned   Confirm
                         charging                   Li-ion/LiPo               protection
                         module                     charger                   features and
                                                                              charge-current
                                                                              setting for the
                                                                              selected
                                                                              battery.

             4 DISP1     1.69-inch LCD            1 Controller,     Planned   ST7789 is not
                         module                     resolution,               confirmed;
                                                    interface and             verify the exact
                                                    voltage TBD               module before
                                                                              choosing its
                                                                              driver.

             5 DISP2     0.96-inch                1 Controller,     Planned   SSD1306 is not
                         OLED module                resolution,               confirmed;
                                                    interface and             verify the exact
                                                    voltage TBD               module before
                                                                              choosing its
                                                                              driver.
  --------------------------------------------------------------------------------------------

## 2. Additional items to be selected

  --------------------------------------------------------------------------------
            Item Ref.       Component /              Qty. Required      Status
                            Part                          information   
  -------------- ---------- -------------- -------------- ------------- ----------
               6 BAT1       Single-cell               TBD Chemistry,    Not
                            rechargeable                  capacity,     selected
                            Li-ion/LiPo                   dimensions,   
                            battery                       connector and 
                                                          permitted     
                                                          charge        
                                                          current       

               7 J1         Battery                   TBD Connector     Not
                            connector and                 type, pitch,  selected
                            wiring                        polarity and  
                                                          current       
                                                          rating        

               8 J2         Programming /             TBD Depends on    Not
                            USB connection                the selected  selected
                                                          ESP32 Mini    
                                                          board         

               9 SW1        Power switch              TBD Type,         Optional /
                                                          footprint and TBD
                                                          current       
                                                          rating        

              10 H1         Enclosure and             TBD Final PCB and Optional /
                            mounting                      display       TBD
                            hardware                      dimensions    
  --------------------------------------------------------------------------------

## 3. Procurement and verification tracker

  -----------------------------------------------------------------------
  Check                   Required action         Completion
  ----------------------- ----------------------- -----------------------
  ESP32 board             Confirm exact model,    ☐
                          pinout and PlatformIO   
                          board target            

  LCD module              Confirm controller IC,  ☐
                          resolution, interface   
                          and logic voltage       

  OLED module             Confirm controller IC,  ☐
                          resolution, interface   
                          and logic voltage       

  Charger                 Confirm TP4056          ☐
                          protection features and 
                          charge-current          
                          configuration           

  Battery                 Select a compatible     ☐
                          battery and verify its  
                          charging requirements   

  Power design            Verify regulator        ☐
                          capacity, peak current  
                          and power-path          
                          arrangement             

  PCB                     Confirm footprints,     ☐
                          connectors, polarity,   
                          clearances and mounting 
                          dimensions              

  Final review            Review schematic and    ☐
                          PCB layout before       
                          fabrication             
  -----------------------------------------------------------------------

## 4. Engineering notes

  -----------------------------------------------------------------------
  Topic                               Note
  ----------------------------------- -----------------------------------
  BOM maturity                        Preliminary BOM. Manufacturer part
                                      numbers, suppliers, unit prices and
                                      exact specifications are not yet
                                      selected.

  Charger                             TP4056 is for charging a
                                      single-cell Li-ion/LiPo battery. It
                                      is not, by itself, a regulated
                                      system power supply or a guarantee
                                      of battery protection.

  Display drivers                     ST7789 and SSD1306 are assumptions
                                      only; neither is confirmed for the
                                      actual modules.

  PCB release                         Do not release the PCB for
                                      fabrication until exact modules,
                                      footprints, electrical levels and
                                      power architecture have been
                                      verified.
  -----------------------------------------------------------------------

------------------------------------------------------------------------

**End of document --- Developer ID Card BOM, Revision 0.2**
