/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 00724140
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::menu::RadioMessage&) */

istream * dice::bf::ai::operator>>(istream *param_1,RadioMessage *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"RMRoger");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"RMNegative");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"RMPickup");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 8;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"RMReinforcement");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 9;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"RMAntitankSupport");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 10;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"RMNavalSupport");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0xb;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"RMAirSupport");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0xc;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"RMArtilleryReady");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 0xd;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"RMArtillerySupport");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 0x3b;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"RMArmorSpotted");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 0xf;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"RMInfantrySpotted");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0x10;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"RMUnitSpotted");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0x11;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"RMShipSpotted");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0x11;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"RMSubmarineSpotted");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0x13;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"RMAirplaneSpotted");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0x14;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"RMScoutSpotted");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x15;
                                }
                                else {
                                  iVar1 = std::string::compare
                                                    ((string *)&local_20,"RMControlPoint1");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x16;
                                  }
                                  else {
                                    iVar1 = std::string::compare
                                                      ((string *)&local_20,"RMControlPoint2");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x17;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"RMControlPoint3");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x18;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"RMControlPoint4");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x19;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"RMControlPoint5");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x1a;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"RMControlPoint6"
                                                              );
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x1b;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,
                                                                 "RMControlPoint7");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x1c;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "RMControlPointAuto");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x32;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "RMLocalDefending");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x1d;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "RMLocalAttacking");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x1e;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "RMLocalRoger");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1f;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "RMLocalNegative");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x20;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "RMLocalWait");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x24;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "RMLocalGo");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x31;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"RMLocalFollowMe")
                                                              ;
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x30;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                                                                                                      
                                                  "RMLocalStickTogether");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x2f;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "RMLocalGetIn");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x33;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "RMLocalFireInHole");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x27;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "RMLocalTakeCover");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x29;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "RMLocalCheckYourSix");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x34;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "RMLocalAbandonShip")
                                                            ;
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x35;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"RMLocalBailOut");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x2a;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "RMLocalCoverMe")
                                                                ;
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x2b;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                                                                                                          
                                                  "RMLocalHoldPosition");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x2c;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "RMLocalYouTakePoint");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x2d;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "RMLocalFallBack");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x2e;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "RMLocalHoldFire");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x26;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "RMLocalFire");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x25;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "RMLocalMedic");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x28;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,
                                                  "RMLocalNeedRepairs");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x36;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "RMNumberOfRadioMessages");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x3c;
                                                    }
                                                    else {
                                                      *(undefined4 *)param_2 = 0;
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


