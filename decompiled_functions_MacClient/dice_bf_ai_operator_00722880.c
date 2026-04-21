/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 00722880
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::bf::ai::StrategyCondition::Conditional&) */

istream * dice::bf::ai::operator>>(istream *param_1,Conditional *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Ticket");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0x11;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"ControlPoint");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 0x12;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"Time");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 0x13;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"StartTime");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 0x14;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"Attacks");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 0x15;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"Defences");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0x16;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"Carrier");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"HeavyNaval");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 1;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"Naval");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 3;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"Bomber");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 4;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"Fighter");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 5;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"AntiAir");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 6;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"Air");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 7;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"LCVP");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 2;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"Infantry");
                              if ((iVar1 == 0) ||
                                 (iVar1 = std::string::compare((string *)&local_20,"Infantery"),
                                 iVar1 == 0)) {
                                *(undefined4 *)param_2 = 8;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"Artillery");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 9;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"AntiTank");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 10;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"HeavyAttack");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0xb;
                                    }
                                    else {
                                      iVar1 = std::string::compare((string *)&local_20,"FastAttack")
                                      ;
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0xc;
                                      }
                                      else {
                                        iVar1 = std::string::compare((string *)&local_20,"Security")
                                        ;
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0xd;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,
                                                             "AverageStrategicStrength");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0xe;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,
                                                               "AttackStrategicStrength");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0xf;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,
                                                                 "DefenceStrategicStrength");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x10;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "NumberOfFriendlyAreas");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x17;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "NumberOfNeutralAreas");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x18;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "NumberOfHostileAreas");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x19;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,"Flank"
                                                                        );
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1a;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "Base");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x1b;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "Close");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x1c;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "Centre");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x1d;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"Remote");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x1e;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,"North"
                                                                                  );
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x21;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "East");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x24;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "South");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x23;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "West");
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x22;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"Route");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x1f;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,"Bridge")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x20;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "FrontFlank");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x25;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "FrontBase");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x26;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "FrontClose");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x27;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "FrontCentre");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x28;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"FrontRemote");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x29;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "FrontNeutral");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x2a;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "Front");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x2b;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "Safe");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x2c;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                                                                                                                  
                                                  "EnemyObject");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x2d;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "UnReachable");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x2e;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "UnitConstant");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x2f;
                                                      }
                                                      else {
                                                        *(undefined4 *)param_2 = 0x30;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


