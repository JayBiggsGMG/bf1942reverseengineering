/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 001986f0
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::PlayerInputMap&) */

istream * dice::ref2::world::operator>>(istream *param_1,PlayerInputMap *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"PIYaw");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"PIPitch");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"PIRoll");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"PIThrottle");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"PIMouseLookX");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"PIMouseLookY");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"PICameraX");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 6;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"PICameraY");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 7;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"PIFire");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 8;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"PIAction");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 9;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"PIUse");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 10;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"PIMouseLook");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xb;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"PIWalk");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xc;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"PIRun");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xd;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"PISayAll");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0x2c;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"PISayTeam");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x2d;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"PINextItem");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x2e;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"PIPrevItem");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x2f;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"PICommunication");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x30;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"PIMenuSelect1");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0xe;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"PIMenuSelect2");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0xf;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"PIMenuSelect3");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x10;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,"PIMenuSelect4"
                                                                );
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x11;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "PIMenuSelect5");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x12;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "PIMenuSelect6");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x13;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "PIMenuSelect7");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x14;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "PIMenuSelect8");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x15;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "PIMenuSelect9");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x16;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "PIAltFire");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x17;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "PIReload");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x18;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"PIDrop");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x19;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,"PIMap"
                                                                                  );
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x32;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "PIZoomMap");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x33;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                                                                                                              
                                                  "PIToggleCameraMode");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x1a;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "PIToggleCamera");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x1b;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,"PILie"
                                                                        );
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1c;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "PICrouch");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x1d;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "PINone");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x37;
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


