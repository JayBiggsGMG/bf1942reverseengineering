/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f6214
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::ToolTipType&) */

istream * dice::ref2::world::operator>>(istream *param_1,ToolTipType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"TTHeavyTank");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"HeavyTank");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"TTLightTank");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"LightTank");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"TTArtillery");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"Artillery");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"TTApc");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"Apc");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"TTScoutCar");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"ScoutCar");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"TTFighter");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"Fighter");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"TTDiveBomber");
                          if (cVar1 == '\0') {
                            cVar1 = std::operator==(asStack_20,"DiveBomber");
                            if (cVar1 == '\0') {
                              cVar1 = std::operator==(asStack_20,"TTBomber");
                              if (cVar1 == '\0') {
                                cVar1 = std::operator==(asStack_20,"Bomber");
                                if (cVar1 == '\0') {
                                  cVar1 = std::operator==(asStack_20,"TTAAGun");
                                  if (cVar1 == '\0') {
                                    cVar1 = std::operator==(asStack_20,"AAGun");
                                    if (cVar1 == '\0') {
                                      cVar1 = std::operator==(asStack_20,"TTStationaryMG");
                                      if (cVar1 == '\0') {
                                        cVar1 = std::operator==(asStack_20,"StationaryMG");
                                        if (cVar1 == '\0') {
                                          cVar1 = std::operator==(asStack_20,"TTDestroyer");
                                          if (cVar1 == '\0') {
                                            cVar1 = std::operator==(asStack_20,"Destroyer");
                                            if (cVar1 == '\0') {
                                              cVar1 = std::operator==(asStack_20,"TTBattleship");
                                              if (cVar1 == '\0') {
                                                cVar1 = std::operator==(asStack_20,"Battleship");
                                                if (cVar1 == '\0') {
                                                  cVar1 = std::operator==(asStack_20,"TTCarrier");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"Carrier");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "TTSubmarine");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "Submarine");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTLcvp");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "Lcvp");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "TTDefGun");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "DefGun");
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,"TTBF110"
                                                                                         );
                                                                  if (cVar1 == '\0') {
                                                                    cVar1 = std::operator==(
                                                  asStack_20,"BF110");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"TTMosquito")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,"Mosquito")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,"TTATGun"
                                                                               );
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,"ATGun"
                                                                                 );
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "TTArmoredCar");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "ArmoredCar");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                                                                                                                
                                                  "TTSturmGeschutz");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,
                                                                            "SturmGeschutz");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,"TTM3GMC");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,"M3GMC");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTAW52");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "AW52");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "TTHO229");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "HO229");
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,"TTT95");
                                                                  if (cVar1 == '\0') {
                                                                    cVar1 = std::operator==(
                                                  asStack_20,"T95");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,
                                                                            "TTSturmTiger");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "SturmTiger");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "TTFlakPanzer");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "FlakPanzer");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "TTT34Calliope")
                                                            ;
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "T34Calliope")
                                                              ;
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                                                                                                                
                                                  "TTCommandoRaft");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,
                                                                            "CommandoRaft");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,"TTC47");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,"C47");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTLVT4");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "LVT4");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "TTHD42");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "HD42");
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,"TTR75");
                                                                  if (cVar1 == '\0') {
                                                                    cVar1 = std::operator==(
                                                  asStack_20,"R75");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,
                                                                            "TTSchwimmwagen");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "Schwimmwagen");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "TTNatter");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "Natter");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "TTWasserfall");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "Wasserfall");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                                                                                                                
                                                  "TTRocketPack");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"RocketPack")
                                                    ;
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,"TTGoblin")
                                                      ;
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,"Goblin")
                                                        ;
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTRadarTower");
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "RadarTower");
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "TTPTBoat");
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "PTBoat");
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,
                                                  "TTPTRaft");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,"PTRaft");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,
                                                                              "TTHelicopter");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,
                                                                                "Helicopter");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTRocketPlatform"
                                                                                 );
                                                          if (cVar1 == '\0') {
                                                            cVar1 = std::operator==(asStack_20,
                                                                                    "RocketPlatform"
                                                                                   );
                                                            if (cVar1 == '\0') {
                                                              cVar1 = std::operator==(asStack_20,
                                                                                      "TTKettenkrad"
                                                                                     );
                                                              if (cVar1 == '\0') {
                                                                cVar1 = std::operator==(asStack_20,
                                                                                        "Kettenkrad"
                                                                                       );
                                                                if (cVar1 == '\0') {
                                                                  cVar1 = std::operator==(asStack_20
                                                                                          ,
                                                  "TTMunitionsPanzer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = std::operator==(asStack_20,
                                                                            "MunitionsPanzer");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = std::operator==(asStack_20,"TTM4A1");
                                                      if (cVar1 == '\0') {
                                                        cVar1 = std::operator==(asStack_20,"M4A1");
                                                        if (cVar1 == '\0') {
                                                          cVar1 = std::operator==(asStack_20,
                                                                                  "TTSasWilly");
                                                          if ((cVar1 == '\0') &&
                                                             (cVar1 = std::operator==(asStack_20,
                                                                                      "SasWilly"),
                                                             cVar1 == '\0')) {
                                                            *(undefined4 *)param_2 = 0x2f;
                                                          }
                                                          else {
                                                            *(undefined4 *)param_2 = 0x2e;
                                                          }
                                                          goto LAB_000f6d5c;
                                                        }
                                                      }
                                                      *(undefined4 *)param_2 = 0x2d;
                                                      goto LAB_000f6d5c;
                                                    }
                                                  }
                                                  *(undefined4 *)param_2 = 0x2c;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x2b;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x2a;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x29;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x28;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x27;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x26;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1c;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x25;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x24;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x23;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x22;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x21;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x20;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1f;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1e;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1d;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1b;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x1a;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x19;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x18;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x17;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x16;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x15;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x14;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x13;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x12;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x11;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0x10;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xf;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xe;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xd;
                                                  goto LAB_000f6d5c;
                                                  }
                                                  }
                                                  *(undefined4 *)param_2 = 0xc;
                                                  goto LAB_000f6d5c;
                                                }
                                              }
                                              *(undefined4 *)param_2 = 0xb;
                                              goto LAB_000f6d5c;
                                            }
                                          }
                                          *(undefined4 *)param_2 = 10;
                                          goto LAB_000f6d5c;
                                        }
                                      }
                                      *(undefined4 *)param_2 = 9;
                                      goto LAB_000f6d5c;
                                    }
                                  }
                                  *(undefined4 *)param_2 = 8;
                                  goto LAB_000f6d5c;
                                }
                              }
                              *(undefined4 *)param_2 = 7;
                              goto LAB_000f6d5c;
                            }
                          }
                          *(undefined4 *)param_2 = 6;
                          goto LAB_000f6d5c;
                        }
                      }
                      *(undefined4 *)param_2 = 5;
                      goto LAB_000f6d5c;
                    }
                  }
                  *(undefined4 *)param_2 = 4;
                  goto LAB_000f6d5c;
                }
              }
              *(undefined4 *)param_2 = 3;
              goto LAB_000f6d5c;
            }
          }
          *(undefined4 *)param_2 = 2;
          goto LAB_000f6d5c;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f6d5c;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f6d5c:
  std::string::~string(asStack_20);
  return param_1;
}


