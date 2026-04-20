/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 0072067c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::InformationType&) */

istream * dice::bf::ai::operator>>(istream *param_1,InformationType *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"ITProduction");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"ITAmmunition");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"ITRepair");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"ITUnit");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"ITAir");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"ITGround");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"ITNaval");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 6;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"ITControlpoint");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 7;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"ITRadar");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 8;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"ITAirfield");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 9;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"ITTransportation");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 10;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"ITArtillery");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xb;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"ITFixed");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xc;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"ITCover");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xd;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"ITMobile");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xe;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"ITEditors");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0xf;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"ITTopography");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x10;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"ITUnmanned");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x11;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"ITLowPriority");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x12;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"ITStructure");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x13;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"ITBiological");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x14;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"ITVegetation");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x15;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,"ITSoldier");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x16;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "ITObstructedView");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x17;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "ITNoTemperature");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x18;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "ITNoRender");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x19;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "ITNoChildRender");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1a;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "ITScaleRender");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x1b;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "ITSampling");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x1c;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "ITTargetTemperature"
                                                                              );
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x1d;
                                                            }
                                                            else {
                                                              *(undefined4 *)param_2 = 0xffffffff;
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


