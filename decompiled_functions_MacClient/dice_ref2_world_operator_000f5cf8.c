/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f5cf8
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::VehicleType&) */

istream * dice::ref2::world::operator>>(istream *param_1,VehicleType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"VTHeavyTank");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"HeavyTank");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"VTLightTank");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"LightTank");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"VTArtillery");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"Artillery");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"VTApc");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"Apc");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"VTScoutCar");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"ScoutCar");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"VTFighter");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"Fighter");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"VTDiveBomber");
                          if (cVar1 == '\0') {
                            cVar1 = std::operator==(asStack_20,"DiveBomber");
                            if (cVar1 == '\0') {
                              cVar1 = std::operator==(asStack_20,"VTBomber");
                              if (cVar1 == '\0') {
                                cVar1 = std::operator==(asStack_20,"Bomber");
                                if (cVar1 == '\0') {
                                  cVar1 = std::operator==(asStack_20,"VTAAGun");
                                  if (cVar1 == '\0') {
                                    cVar1 = std::operator==(asStack_20,"AAGun");
                                    if (cVar1 == '\0') {
                                      cVar1 = std::operator==(asStack_20,"VTStationaryMG");
                                      if (cVar1 == '\0') {
                                        cVar1 = std::operator==(asStack_20,"StationaryMG");
                                        if (cVar1 == '\0') {
                                          cVar1 = std::operator==(asStack_20,"VTDestroyer");
                                          if (cVar1 == '\0') {
                                            cVar1 = std::operator==(asStack_20,"Destroyer");
                                            if (cVar1 == '\0') {
                                              cVar1 = std::operator==(asStack_20,"VTBattleship");
                                              if (cVar1 == '\0') {
                                                cVar1 = std::operator==(asStack_20,"Battleship");
                                                if (cVar1 == '\0') {
                                                  cVar1 = std::operator==(asStack_20,"VTCarrier");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"Carrier");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "VTSubmarine");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "Submarine");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "VTLcvp");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "Lcvp");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "VTDefGun");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "DefGun");
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,
                                                  "VTLevelBomber");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"LevelBomber"
                                                                           );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "VTArmoredCar");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "ArmoredCar");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "VTTankHunter");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "TankHunter");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "VTATGun");
                                                              if ((cVar1 == '\0') &&
                                                                 (cVar1 = std::operator==(asStack_20
                                                                                          ,"ATGun"),
                                                                 cVar1 == '\0')) {
                                                                *(undefined4 *)param_2 = 0x14;
                                                              }
                                                              else {
                                                                *(undefined4 *)param_2 = 0x13;
                                                              }
                                                              goto LAB_000f61ec;
                                                            }
                                                          }
                                                          *(undefined4 *)param_2 = 0x12;
                                                          goto LAB_000f61ec;
                                                        }
                                                      }
                                                      *(undefined4 *)param_2 = 0x11;
                                                      goto LAB_000f61ec;
                                                    }
                                                  }
                                                  *(undefined4 *)param_2 = 0x10;
                                                  goto LAB_000f61ec;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xf;
                                                  goto LAB_000f61ec;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xe;
                                                  goto LAB_000f61ec;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xd;
                                                  goto LAB_000f61ec;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xc;
                                                  goto LAB_000f61ec;
                                                }
                                              }
                                              *(undefined4 *)param_2 = 0xb;
                                              goto LAB_000f61ec;
                                            }
                                          }
                                          *(undefined4 *)param_2 = 10;
                                          goto LAB_000f61ec;
                                        }
                                      }
                                      *(undefined4 *)param_2 = 9;
                                      goto LAB_000f61ec;
                                    }
                                  }
                                  *(undefined4 *)param_2 = 8;
                                  goto LAB_000f61ec;
                                }
                              }
                              *(undefined4 *)param_2 = 7;
                              goto LAB_000f61ec;
                            }
                          }
                          *(undefined4 *)param_2 = 6;
                          goto LAB_000f61ec;
                        }
                      }
                      *(undefined4 *)param_2 = 5;
                      goto LAB_000f61ec;
                    }
                  }
                  *(undefined4 *)param_2 = 4;
                  goto LAB_000f61ec;
                }
              }
              *(undefined4 *)param_2 = 3;
              goto LAB_000f61ec;
            }
          }
          *(undefined4 *)param_2 = 2;
          goto LAB_000f61ec;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f61ec;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f61ec:
  std::string::~string(asStack_20);
  return param_1;
}


