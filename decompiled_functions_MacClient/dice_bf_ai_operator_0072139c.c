/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 0072139c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::TemperatureTreeNode&) */

istream * dice::bf::ai::operator>>(istream *param_1,TemperatureTreeNode *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"TTNTop");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"TTNDynamic");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"TTNStatic");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"TTNFriendly");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"TTNHostile");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"TTNTactical");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"TTNStrategic");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 6;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"TTNFriendGroundAndNaval");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 7;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"TTNHostileGroundAndNaval");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 8;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"TTNFriendArtillery");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 9;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"TTNHostileArtillery");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 10;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"TTNFriendGround");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xb;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"TTNFriendNaval");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xc;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"TTNFriendAir");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xd;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"TTNHostileGround");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xe;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"TTNHostileAir");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0xf;
                                }
                                else {
                                  iVar1 = std::string::compare
                                                    ((string *)&local_20,"TTNHostileNaval");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x10;
                                  }
                                  else {
                                    iVar1 = std::string::compare
                                                      ((string *)&local_20,"TTNFriendGroundFixed");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x11;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"TTNFriendGroundMobile"
                                                        );
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x12;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"TTNFriendNavalFixed"
                                                          );
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x13;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,
                                                             "TTNFriendNavalMobile");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x14;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,
                                                               "TTNFriendAirFixed");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x15;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,
                                                                 "TTNFriendAirMobile");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x16;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "TTNHostileGroundFixed");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x17;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "TTNHostileGroundMobile");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x18;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "TTNHostileNavalFixed");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x19;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "TTNHostileNavalMobile");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1a;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "TTNHostileAirFixed");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x1b;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "TTNHostileAirMobile");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x1c;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "TTNDefensivePos");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x1d;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"TTNTopography");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x1e;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "TTNEditors");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x1f;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                                                                                                          
                                                  "TTNFixedWeapons");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x20;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "TTNAirfield");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x21;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "TTNProduction");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x22;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "TTNRadar");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x23;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "TTNTransportation");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x24;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "TTNControlPoint");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x25;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"TTNSupplies");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x26;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                                                                                                      
                                                  "TTNSuppliesRepair");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x27;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "TTNSuppliesAmmunition");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x28;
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
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


