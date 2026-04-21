/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator>>
 * Entry: 002a1954
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceButtons&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceButtons *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  *(undefined4 *)param_2 = 0;
  iVar1 = std::string::compare((string *)&local_20,"IDButton_0");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"IDButton_1");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"IDButton_2");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 4;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"IDButton_3");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 8;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"IDButton_4");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 0x10;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"IDButton_5");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0x20;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"IDButton_6");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0x40;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"IDButton_7");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 0x80;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"IDButton_8");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 0x100;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"IDButton_9");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 0x200;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"IDButton_10");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0x400;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"IDButton_11");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0x800;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"IDButton_12");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0x1000;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"IDButton_13");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0x2000;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"IDButton_14");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0x4000;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"IDButton_15");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x8000;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"IDButton_16");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x10000;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"IDButton_17");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x20000;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"IDButton_18");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x40000;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"IDButton_19");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x80000;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"IDButton_20");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x100000;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"IDButton_21");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x200000;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,"IDButton_22");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x400000;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,"IDButton_23"
                                                                  );
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x800000;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "IDButton_24");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x1000000;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDButton_25");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x2000000;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDButton_26");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x4000000;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDButton_27");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x8000000;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDButton_28");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x10000000;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDButton_29");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x20000000;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDButton_30");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x40000000;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDButton_31");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 =
                                                                       0x80000000;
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


