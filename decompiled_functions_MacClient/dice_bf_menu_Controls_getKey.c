/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getKey
 * Entry: 004820b0
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getKey(int, __bool8) */

void dice::bf::menu::Controls::getKey(string *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  string *psStack00000018;
  char cStack00000027;
  string local_40 [4];
  uint local_3c;
  
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_40 + uVar2 * 4) = 0;
  }
  psStack00000018 = param_1;
  cStack00000027 = param_4;
  if (param_4 == '\0') {
    std::string::assign(local_40,(string *)(param_2 + param_3 * 0xc + 0xd84));
  }
  else {
    std::string::assign(local_40,(string *)(param_2 + param_3 * 0xc + 0x464));
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_40[0] << 0x20) >> 0x27) << 0x20)) {
    local_3c = (byte)local_40[0] & 0x7f;
  }
  if (local_3c == 0) {
    std::string::string(psStack00000018,"");
    std::string::~string(local_40);
  }
  else {
    iVar1 = std::string::compare(local_40,"Mouse_IDButton_0");
    if (iVar1 == 0) {
      std::string::string(psStack00000018,"IDButton_0");
      std::string::~string(local_40);
    }
    else {
      iVar1 = std::string::compare(local_40,"Mouse_IDButton_1");
      if (iVar1 == 0) {
        std::string::string(psStack00000018,"IDButton_1");
        std::string::~string(local_40);
      }
      else {
        iVar1 = std::string::compare(local_40,"Mouse_IDButton_2");
        if (iVar1 == 0) {
          std::string::string(psStack00000018,"IDButton_2");
          std::string::~string(local_40);
        }
        else {
          iVar1 = std::string::compare(local_40,"Mouse_IDButton_3");
          if (iVar1 == 0) {
            std::string::string(psStack00000018,"IDButton_3");
            std::string::~string(local_40);
          }
          else {
            iVar1 = std::string::compare(local_40,"Mouse_IDButton_4");
            if (iVar1 == 0) {
              std::string::string(psStack00000018,"IDButton_4");
              std::string::~string(local_40);
            }
            else {
              iVar1 = std::string::compare(local_40,"Mouse_IDButton_5");
              if (iVar1 == 0) {
                std::string::string(psStack00000018,"IDButton_5");
                std::string::~string(local_40);
              }
              else {
                iVar1 = std::string::compare(local_40,"Mouse_IDAxis_0");
                if (iVar1 == 0) {
                  std::string::string(psStack00000018,"IDAxis_0");
                  std::string::~string(local_40);
                }
                else {
                  iVar1 = std::string::compare(local_40,"Mouse_IDAxis_1");
                  if (iVar1 == 0) {
                    std::string::string(psStack00000018,"IDAxis_1");
                    std::string::~string(local_40);
                  }
                  else {
                    iVar1 = std::string::compare(local_40,"Joystick_IDButton_0");
                    if (iVar1 == 0) {
                      std::string::string(psStack00000018,"IDButton_0");
                      std::string::~string(local_40);
                    }
                    else {
                      iVar1 = std::string::compare(local_40,"Joystick_IDButton_1");
                      if (iVar1 == 0) {
                        std::string::string(psStack00000018,"IDButton_1");
                        std::string::~string(local_40);
                      }
                      else {
                        iVar1 = std::string::compare(local_40,"Joystick_IDButton_2");
                        if (iVar1 == 0) {
                          std::string::string(psStack00000018,"IDButton_2");
                          std::string::~string(local_40);
                        }
                        else {
                          iVar1 = std::string::compare(local_40,"Joystick_IDButton_2");
                          if (iVar1 == 0) {
                            std::string::string(psStack00000018,"IDButton_2");
                            std::string::~string(local_40);
                          }
                          else {
                            iVar1 = std::string::compare(local_40,"Joystick_IDButton_3");
                            if (iVar1 == 0) {
                              std::string::string(psStack00000018,"IDButton_3");
                              std::string::~string(local_40);
                            }
                            else {
                              iVar1 = std::string::compare(local_40,"Joystick_IDButton_4");
                              if (iVar1 == 0) {
                                std::string::string(psStack00000018,"IDButton_4");
                                std::string::~string(local_40);
                              }
                              else {
                                iVar1 = std::string::compare(local_40,"Joystick_IDButton_5");
                                if (iVar1 == 0) {
                                  std::string::string(psStack00000018,"IDButton_5");
                                  std::string::~string(local_40);
                                }
                                else {
                                  iVar1 = std::string::compare(local_40,"Joystick_IDButton_6");
                                  if (iVar1 == 0) {
                                    std::string::string(psStack00000018,"IDButton_6");
                                    std::string::~string(local_40);
                                  }
                                  else {
                                    iVar1 = std::string::compare(local_40,"Joystick_IDButton_7");
                                    if (iVar1 == 0) {
                                      std::string::string(psStack00000018,"IDButton_7");
                                      std::string::~string(local_40);
                                    }
                                    else {
                                      iVar1 = std::string::compare(local_40,"Joystick_IDButton_8");
                                      if (iVar1 == 0) {
                                        std::string::string(psStack00000018,"IDButton_8");
                                        std::string::~string(local_40);
                                      }
                                      else {
                                        iVar1 = std::string::compare(local_40,"Joystick_IDButton_9")
                                        ;
                                        if (iVar1 == 0) {
                                          std::string::string(psStack00000018,"IDButton_9");
                                          std::string::~string(local_40);
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            (local_40,"Joystick_IDButton_10");
                                          if (iVar1 == 0) {
                                            std::string::string(psStack00000018,"IDButton_10");
                                            std::string::~string(local_40);
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              (local_40,"Joystick_IDButton_11");
                                            if (iVar1 == 0) {
                                              std::string::string(psStack00000018,"IDButton_11");
                                              std::string::~string(local_40);
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                (local_40,"Joystick_IDButton_12");
                                              if (iVar1 == 0) {
                                                std::string::string(psStack00000018,"IDButton_12");
                                                std::string::~string(local_40);
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  (local_40,"Joystick_IDButton_13");
                                                if (iVar1 == 0) {
                                                  std::string::string(psStack00000018,"IDButton_13")
                                                  ;
                                                  std::string::~string(local_40);
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    (local_40,"Joystick_IDButton_14"
                                                                    );
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_14");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_15");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_15");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_16");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_16");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_17");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_17");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_18");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_18");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_19");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_19");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_20");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_20");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_21");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_21");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_22");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_22");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_23");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_23");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_24");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_24");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_25");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_25");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_26");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_26");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_27");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_27");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_28");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_28");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_29");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_29");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_30");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_30");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,
                                                  "Joystick_IDButton_31");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,
                                                                        "IDButton_31");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,"Joystick_IDAxis_0")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      std::string::string(psStack00000018,"IDAxis_0"
                                                                         );
                                                      std::string::~string(local_40);
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        (local_40,
                                                  "Joystick_IDAxis_1");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,"IDAxis_1");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      (local_40,"Joystick_IDAxis_2")
                                                    ;
                                                    if (iVar1 == 0) {
                                                      std::string::string(psStack00000018,"IDAxis_2"
                                                                         );
                                                      std::string::~string(local_40);
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        (local_40,
                                                  "Joystick_IDAxis_3");
                                                  if (iVar1 == 0) {
                                                    std::string::string(psStack00000018,"IDAxis_3");
                                                    std::string::~string(local_40);
                                                  }
                                                  else {
                                                    std::string::string(psStack00000018,local_40);
                                                    std::string::~string(local_40);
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
  return;
}


