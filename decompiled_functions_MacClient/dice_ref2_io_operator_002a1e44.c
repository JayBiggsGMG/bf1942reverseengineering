/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator>>
 * Entry: 002a1e44
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceKeys&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceKeys *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  *(undefined4 *)param_2 = 0xff;
  iVar1 = std::string::compare((string *)&local_20,"IDKey_Escape");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"IDKey_1");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"IDKey_2");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 3;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"IDKey_3");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 4;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"IDKey_4");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 5;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"IDKey_5");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 6;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"IDKey_6");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 7;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"IDKey_7");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 8;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"IDKey_8");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 9;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"IDKey_9");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 10;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"IDKey_0");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0xb;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"IDKey_Minus");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xc;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"IDKey_Equals");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xd;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"IDKey_Backspace");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xe;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"IDKey_Tab");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xf;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"IDKey_Q");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x10;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"IDKey_W");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x11;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"IDKey_E");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x12;
                                    }
                                    else {
                                      iVar1 = std::string::compare((string *)&local_20,"IDKey_R");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x13;
                                      }
                                      else {
                                        iVar1 = std::string::compare((string *)&local_20,"IDKey_T");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x14;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"IDKey_Y");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x15;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"IDKey_U");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x16;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,"IDKey_I");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x17;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,"IDKey_O");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x18;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,"IDKey_P");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x19;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_LeftBracket");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x1a;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_RightBracket");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x1b;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Enter");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x1c;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_LeftCtrl");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x1d;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_A");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x1e;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_S");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x1f;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_D");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x20;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_F");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x21;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "IDKey_G");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x22;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "IDKey_H");
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x23;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"IDKey_J");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x24;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,"IDKey_K"
                                                                      );
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x25;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_L");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x26;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Semicolon");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x27;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Apostrophe");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x28;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_Grave");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x29;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_LeftShift")
                                                              ;
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x2a;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_Backslash"
                                                                                  );
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x2b;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_Z");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x2c;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "IDKey_X");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x2d;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "IDKey_C");
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x2e;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"IDKey_V");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x2f;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,"IDKey_B"
                                                                      );
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x30;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_N");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x31;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_M");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x32;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Comma");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x33;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_Period");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x34;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_Slash");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x35;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                                                                                                      
                                                  "IDKey_RightShift");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x36;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_Multiply");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x37;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_LeftAlt");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x38;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Space");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x39;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Capital");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x3a;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_F1");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x3b;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_F2");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x3c;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_F3");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x3d;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_F4");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x3e;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "IDKey_F5");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x3f;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "IDKey_F6")
                                                                      ;
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x40;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"IDKey_F7");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x41;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_F8");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x42;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_F9");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x43;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_F10");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x44;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_f1");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x3b;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_f2");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x3c;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_f3");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x3d;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_f4");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x3e;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_f5");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x3f;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "IDKey_f6");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 0x40;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "IDKey_f7")
                                                                      ;
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x41;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"IDKey_f8");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x42;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_f9");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x43;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_f10");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x44;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Numlock");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x45;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_ScrollLock");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x46;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_Numpad7");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x47;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_Numpad8");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x48;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_Numpad9");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x49;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                                                                                                          
                                                  "IDKey_Subtract");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x4a;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_Numpad4");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x4b;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_Numpad5");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x4c;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Numpad6");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x4d;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Add");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x4e;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_Numpad1");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x4f;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_Numpad2");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x50;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_Numpad3");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x51;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_Numpad0"
                                                                                    );
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x52;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                                                                                                              
                                                  "IDKey_Decimal");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x53;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_OEM_102");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x56;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_F11");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x57;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_F12");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x58;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_F13");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 100;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_F14");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x65;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_F15");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x66;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_f11");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x57;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_f12");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x58;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                       "IDKey_f13");
                                                                    if (iVar1 == 0) {
                                                                      *(undefined4 *)param_2 = 100;
                                                                    }
                                                                    else {
                                                                      iVar1 = std::string::compare
                                                                                        ((string *)
                                                                                         &local_20,
                                                                                         "IDKey_f14"
                                                                                        );
                                                                      if (iVar1 == 0) {
                                                                        *(undefined4 *)param_2 =
                                                                             0x65;
                                                                      }
                                                                      else {
                                                                        iVar1 = std::string::compare
                                                                                          ((string *
                                                  )&local_20,"IDKey_f15");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x66;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_Kana");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x70;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_Convert");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x79;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_NoConvert");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x7b;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Yen");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x7d;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_NumpadEquals")
                                                            ;
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x8d;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_PrevTrack")
                                                              ;
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0x90;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "IDKey_At");
                                                                if (iVar1 == 0) {
                                                                  *(undefined4 *)param_2 = 0x91;
                                                                }
                                                                else {
                                                                  iVar1 = std::string::compare
                                                                                    ((string *)
                                                                                     &local_20,
                                                                                     "IDKey_Colon");
                                                                  if (iVar1 == 0) {
                                                                    *(undefined4 *)param_2 = 0x92;
                                                                  }
                                                                  else {
                                                                    iVar1 = std::string::compare
                                                                                      ((string *)
                                                                                       &local_20,
                                                                                                                                                                              
                                                  "IDKey_Underline");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x93;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_Kanji");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x94;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_Stop");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0x95;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Ax");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0x96;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_Unlabeled");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0x97;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_NextTrack");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0x99;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,
                                                  "IDKey_NumpadEnter");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0x9c;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_RightCtrl");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0x9d;
                                                      std::string::~string((string *)&local_20);
                                                      return param_1;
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
  iVar1 = std::string::compare((string *)&local_20,"IDKey_Mute");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0xa0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"IDKey_Calculator");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 0xa1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"IDKey_PlayPause");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 0xa2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"IDKey_MediaStop");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 0xa4;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"IDKey_VolumeDown");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 0xae;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"IDKey_VolumeUp");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0xb0;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"IDKey_WebHome");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0xb2;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"IDKey_NumpadComma");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 0xb3;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"IDKey_Divide");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 0xb5;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"IDKey_PrintScreen");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 0xb7;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"IDKey_RightAlt");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0xb8;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"IDKey_Home");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 199;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"IDKey_ArrowUp");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 200;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"IDKey_PageUp");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xc9;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"IDKey_ArrowLeft");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xcb;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"IDKey_ArrowRight")
                                ;
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0xcd;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"IDKey_End");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0xcf;
                                  }
                                  else {
                                    iVar1 = std::string::compare
                                                      ((string *)&local_20,"IDKey_ArrowDown");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0xd0;
                                    }
                                    else {
                                      iVar1 = std::string::compare
                                                        ((string *)&local_20,"IDKey_PageDown");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0xd1;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"IDKey_Insert");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0xd2;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"IDKey_Delete");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0xd3;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,"IDKey_LeftWin");
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0xdb;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,
                                                                 "IDKey_RightWin");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0xdc;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "IDKey_AppMenu");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0xdd;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "IDKey_Power");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0xde;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_Sleep");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0xdf;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_Wake");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0xe3;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_WebSearch");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0xe5;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_WebFavorites");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0xe6;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_WebRefresh");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0xe7;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_WebStop");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0xe8;
                                                              }
                                                              else {
                                                                iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                                                                                                      
                                                  "IDKey_WebForward");
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)param_2 = 0xe9;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "IDKey_WebBack");
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)param_2 = 0xea;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "IDKey_MyComputer");
                                                      if (iVar1 == 0) {
                                                        *(undefined4 *)param_2 = 0xeb;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "IDKey_Mail");
                                                        if (iVar1 == 0) {
                                                          *(undefined4 *)param_2 = 0xec;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "IDKey_MediaSelect");
                                                          if (iVar1 == 0) {
                                                            *(undefined4 *)param_2 = 0xed;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "IDKey_Pause");
                                                            if (iVar1 == 0) {
                                                              *(undefined4 *)param_2 = 0xc5;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"IDKey_Unknown");
                                                              if (iVar1 == 0) {
                                                                *(undefined4 *)param_2 = 0xff;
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


