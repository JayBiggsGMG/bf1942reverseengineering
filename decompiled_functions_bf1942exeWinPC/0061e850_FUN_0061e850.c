// Function: FUN_0061e850
// Address: 0061e850


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0061e850(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  *param_2 = 0xff;
  bVar1 = std::operator==(local_1c,"IDKey_Escape");
  if (bVar1) {
    *param_2 = 1;
  }
  else {
    bVar1 = std::operator==(local_1c,"IDKey_1");
    if (bVar1) {
      *param_2 = 2;
    }
    else {
      bVar1 = std::operator==(local_1c,"IDKey_2");
      if (bVar1) {
        *param_2 = 3;
      }
      else {
        bVar1 = std::operator==(local_1c,"IDKey_3");
        if (bVar1) {
          *param_2 = 4;
        }
        else {
          bVar1 = std::operator==(local_1c,"IDKey_4");
          if (bVar1) {
            *param_2 = 5;
          }
          else {
            bVar1 = std::operator==(local_1c,"IDKey_5");
            if (bVar1) {
              *param_2 = 6;
            }
            else {
              bVar1 = std::operator==(local_1c,"IDKey_6");
              if (bVar1) {
                *param_2 = 7;
              }
              else {
                bVar1 = std::operator==(local_1c,"IDKey_7");
                if (bVar1) {
                  *param_2 = 8;
                }
                else {
                  bVar1 = std::operator==(local_1c,"IDKey_8");
                  if (bVar1) {
                    *param_2 = 9;
                  }
                  else {
                    bVar1 = std::operator==(local_1c,"IDKey_9");
                    if (bVar1) {
                      *param_2 = 10;
                    }
                    else {
                      bVar1 = std::operator==(local_1c,"IDKey_0");
                      if (bVar1) {
                        *param_2 = 0xb;
                      }
                      else {
                        bVar1 = std::operator==(local_1c,"IDKey_Minus");
                        if (bVar1) {
                          *param_2 = 0xc;
                        }
                        else {
                          bVar1 = std::operator==(local_1c,"IDKey_Equals");
                          if (bVar1) {
                            *param_2 = 0xd;
                          }
                          else {
                            bVar1 = std::operator==(local_1c,"IDKey_Backspace");
                            if (bVar1) {
                              *param_2 = 0xe;
                            }
                            else {
                              bVar1 = std::operator==(local_1c,"IDKey_Tab");
                              if (bVar1) {
                                *param_2 = 0xf;
                              }
                              else {
                                bVar1 = std::operator==(local_1c,"IDKey_Q");
                                if (bVar1) {
                                  *param_2 = 0x10;
                                }
                                else {
                                  bVar1 = std::operator==(local_1c,"IDKey_W");
                                  if (bVar1) {
                                    *param_2 = 0x11;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_1c,"IDKey_E");
                                    if (bVar1) {
                                      *param_2 = 0x12;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_1c,"IDKey_R");
                                      if (bVar1) {
                                        *param_2 = 0x13;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_1c,"IDKey_T");
                                        if (bVar1) {
                                          *param_2 = 0x14;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_1c,"IDKey_Y");
                                          if (bVar1) {
                                            *param_2 = 0x15;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_1c,"IDKey_U");
                                            if (bVar1) {
                                              *param_2 = 0x16;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_1c,"IDKey_I");
                                              if (bVar1) {
                                                *param_2 = 0x17;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_1c,"IDKey_O");
                                                if (bVar1) {
                                                  *param_2 = 0x18;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_1c,"IDKey_P");
                                                  if (bVar1) {
                                                    *param_2 = 0x19;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_LeftBracket");
                                                  if (bVar1) {
                                                    *param_2 = 0x1a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_RightBracket");
                                                  if (bVar1) {
                                                    *param_2 = 0x1b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Enter");
                                                    if (bVar1) {
                                                      *param_2 = 0x1c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_LeftCtrl");
                                                  if (bVar1) {
                                                    *param_2 = 0x1d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_A");
                                                    if (bVar1) {
                                                      *param_2 = 0x1e;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_S");
                                                      if (bVar1) {
                                                        *param_2 = 0x1f;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_D");
                                                        if (bVar1) {
                                                          *param_2 = 0x20;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,"IDKey_F"
                                                                                 );
                                                          if (bVar1) {
                                                            *param_2 = 0x21;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_1c,
                                                  "IDKey_G");
                                                  if (bVar1) {
                                                    *param_2 = 0x22;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_H");
                                                    if (bVar1) {
                                                      *param_2 = 0x23;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_J");
                                                      if (bVar1) {
                                                        *param_2 = 0x24;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_K");
                                                        if (bVar1) {
                                                          *param_2 = 0x25;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,"IDKey_L"
                                                                                 );
                                                          if (bVar1) {
                                                            *param_2 = 0x26;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_1c,
                                                  "IDKey_Semicolon");
                                                  if (bVar1) {
                                                    *param_2 = 0x27;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_Apostrophe");
                                                  if (bVar1) {
                                                    *param_2 = 0x28;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Grave");
                                                    if (bVar1) {
                                                      *param_2 = 0x29;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_LeftShift");
                                                  if (bVar1) {
                                                    *param_2 = 0x2a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_Backslash");
                                                  if (bVar1) {
                                                    *param_2 = 0x2b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Z");
                                                    if (bVar1) {
                                                      *param_2 = 0x2c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_X");
                                                      if (bVar1) {
                                                        *param_2 = 0x2d;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_C");
                                                        if (bVar1) {
                                                          *param_2 = 0x2e;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,"IDKey_V"
                                                                                 );
                                                          if (bVar1) {
                                                            *param_2 = 0x2f;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_1c,
                                                  "IDKey_B");
                                                  if (bVar1) {
                                                    *param_2 = 0x30;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_N");
                                                    if (bVar1) {
                                                      *param_2 = 0x31;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_M");
                                                      if (bVar1) {
                                                        *param_2 = 0x32;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,
                                                  "IDKey_Comma");
                                                  if (bVar1) {
                                                    *param_2 = 0x33;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Period")
                                                    ;
                                                    if (bVar1) {
                                                      *param_2 = 0x34;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_Slash"
                                                                             );
                                                      if (bVar1) {
                                                        *param_2 = 0x35;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,
                                                  "IDKey_RightShift");
                                                  if (bVar1) {
                                                    *param_2 = 0x36;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_Multiply");
                                                  if (bVar1) {
                                                    *param_2 = 0x37;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_LeftAlt"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x38;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_Space"
                                                                             );
                                                      if (bVar1) {
                                                        *param_2 = 0x39;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,
                                                  "IDKey_Capital");
                                                  if (bVar1) {
                                                    *param_2 = 0x3a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_F1");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,"IDKey_F2");
                                                      if (bVar1) {
                                                        *param_2 = 0x3c;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F3");
                                                      if (bVar1) {
                                                        *param_2 = 0x3d;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F4");
                                                      if (bVar1) {
                                                        *param_2 = 0x3e;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F5");
                                                      if (bVar1) {
                                                        *param_2 = 0x3f;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F6");
                                                      if (bVar1) {
                                                        *param_2 = 0x40;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F7");
                                                      if (bVar1) {
                                                        *param_2 = 0x41;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F8");
                                                      if (bVar1) {
                                                        *param_2 = 0x42;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F9");
                                                      if (bVar1) {
                                                        *param_2 = 0x43;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_F10");
                                                      if (bVar1) {
                                                        *param_2 = 0x44;
                                                        goto LAB_0061f688;
                                                      }
                                                      bVar1 = std::operator==(local_1c,"IDKey_f1");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_1c,"IDKey_f2")
                                                        ;
                                                        if (bVar1) {
                                                          *param_2 = 0x3c;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_f3");
                                                  if (bVar1) {
                                                    *param_2 = 0x3d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_f4");
                                                    if (bVar1) {
                                                      *param_2 = 0x3e;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_f5");
                                                      if (bVar1) {
                                                        *param_2 = 0x3f;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_f6")
                                                        ;
                                                        if (bVar1) {
                                                          *param_2 = 0x40;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_f7");
                                                  if (bVar1) {
                                                    *param_2 = 0x41;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_f8");
                                                    if (bVar1) {
                                                      *param_2 = 0x42;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_f9");
                                                      if (bVar1) {
                                                        *param_2 = 0x43;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_f10"
                                                                               );
                                                        if (bVar1) {
                                                          *param_2 = 0x44;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_Numlock");
                                                  if (bVar1) {
                                                    *param_2 = 0x45;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_ScrollLock");
                                                  if (bVar1) {
                                                    *param_2 = 0x46;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad7"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x47;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_Numpad8");
                                                  if (bVar1) {
                                                    *param_2 = 0x48;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad9"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x49;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_Subtract");
                                                  if (bVar1) {
                                                    *param_2 = 0x4a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad4"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x4b;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_Numpad5");
                                                  if (bVar1) {
                                                    *param_2 = 0x4c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad6"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x4d;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_Add");
                                                      if (bVar1) {
                                                        *param_2 = 0x4e;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,
                                                  "IDKey_Numpad1");
                                                  if (bVar1) {
                                                    *param_2 = 0x4f;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad2"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x50;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_Numpad3");
                                                  if (bVar1) {
                                                    *param_2 = 0x51;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Numpad0"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x52;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_Decimal");
                                                  if (bVar1) {
                                                    *param_2 = 0x53;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_OEM_102"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x56;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_F11");
                                                      if (bVar1) {
                                                        *param_2 = 0x57;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_F12"
                                                                               );
                                                        if (bVar1) {
                                                          *param_2 = 0x58;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_F13");
                                                  if (bVar1) {
                                                    *param_2 = 100;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_F14");
                                                    if (bVar1) {
                                                      *param_2 = 0x65;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_F15");
                                                      if (bVar1) {
                                                        *param_2 = 0x66;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_f11"
                                                                               );
                                                        if (bVar1) {
                                                          *param_2 = 0x57;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_f12");
                                                  if (bVar1) {
                                                    *param_2 = 0x58;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_f13");
                                                    if (bVar1) {
                                                      *param_2 = 100;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_f14");
                                                      if (bVar1) {
                                                        *param_2 = 0x65;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_f15"
                                                                               );
                                                        if (bVar1) {
                                                          *param_2 = 0x66;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_Kana");
                                                  if (bVar1) {
                                                    *param_2 = 0x70;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Convert"
                                                                           );
                                                    if (bVar1) {
                                                      *param_2 = 0x79;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_NoConvert");
                                                  if (bVar1) {
                                                    *param_2 = 0x7b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Yen");
                                                    if (bVar1) {
                                                      *param_2 = 0x7d;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,
                                                  "IDKey_NumpadEquals");
                                                  if (bVar1) {
                                                    *param_2 = 0x8d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_PrevTrack");
                                                  if (bVar1) {
                                                    *param_2 = 0x90;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_At");
                                                    if (bVar1) {
                                                      *param_2 = 0x91;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_Colon"
                                                                             );
                                                      if (bVar1) {
                                                        *param_2 = 0x92;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,
                                                  "IDKey_Underline");
                                                  if (bVar1) {
                                                    *param_2 = 0x93;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,"IDKey_Kanji");
                                                    if (bVar1) {
                                                      *param_2 = 0x94;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_1c,"IDKey_Stop")
                                                      ;
                                                      if (bVar1) {
                                                        *param_2 = 0x95;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_1c,"IDKey_Ax")
                                                        ;
                                                        if (bVar1) {
                                                          *param_2 = 0x96;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_1c,
                                                  "IDKey_Unlabeled");
                                                  if (bVar1) {
                                                    *param_2 = 0x97;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_NextTrack");
                                                  if (bVar1) {
                                                    *param_2 = 0x99;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_NumpadEnter");
                                                  if (bVar1) {
                                                    *param_2 = 0x9c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_1c,
                                                  "IDKey_RightCtrl");
                                                  if (bVar1) {
                                                    *param_2 = 0x9d;
                                                    std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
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
                                                  goto LAB_0061f688;
                                                  }
                                                  }
                                                  *param_2 = 0x3b;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0061f688:
  bVar1 = std::operator==(local_1c,"IDKey_Mute");
  if (bVar1) {
    *param_2 = 0xa0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Calculator");
  if (bVar1) {
    *param_2 = 0xa1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_PlayPause");
  if (bVar1) {
    *param_2 = 0xa2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_MediaStop");
  if (bVar1) {
    *param_2 = 0xa4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_VolumeDown");
  if (bVar1) {
    *param_2 = 0xae;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_VolumeUp");
  if (bVar1) {
    *param_2 = 0xb0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebHome");
  if (bVar1) {
    *param_2 = 0xb2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_NumpadComma");
  if (bVar1) {
    *param_2 = 0xb3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Divide");
  if (bVar1) {
    *param_2 = 0xb5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_PrintScreen");
  if (bVar1) {
    *param_2 = 0xb7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_RightAlt");
  if (bVar1) {
    *param_2 = 0xb8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Home");
  if (bVar1) {
    *param_2 = 199;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_ArrowUp");
  if (bVar1) {
    *param_2 = 200;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_PageUp");
  if (bVar1) {
    *param_2 = 0xc9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_ArrowLeft");
  if (bVar1) {
    *param_2 = 0xcb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_ArrowRight");
  if (bVar1) {
    *param_2 = 0xcd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_End");
  if (bVar1) {
    *param_2 = 0xcf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_ArrowDown");
  if (bVar1) {
    *param_2 = 0xd0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_PageDown");
  if (bVar1) {
    *param_2 = 0xd1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Insert");
  if (bVar1) {
    *param_2 = 0xd2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Delete");
  if (bVar1) {
    *param_2 = 0xd3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_LeftWin");
  if (bVar1) {
    *param_2 = 0xdb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_RightWin");
  if (bVar1) {
    *param_2 = 0xdc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_AppMenu");
  if (bVar1) {
    *param_2 = 0xdd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Power");
  if (bVar1) {
    *param_2 = 0xde;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Sleep");
  if (bVar1) {
    *param_2 = 0xdf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Wake");
  if (bVar1) {
    *param_2 = 0xe3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebSearch");
  if (bVar1) {
    *param_2 = 0xe5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebFavorites");
  if (bVar1) {
    *param_2 = 0xe6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebRefresh");
  if (bVar1) {
    *param_2 = 0xe7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebStop");
  if (bVar1) {
    *param_2 = 0xe8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebForward");
  if (bVar1) {
    *param_2 = 0xe9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_WebBack");
  if (bVar1) {
    *param_2 = 0xea;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_MyComputer");
  if (bVar1) {
    *param_2 = 0xeb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Mail");
  if (bVar1) {
    *param_2 = 0xec;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_MediaSelect");
  if (bVar1) {
    *param_2 = 0xed;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Pause");
  if (bVar1) {
    *param_2 = 0xc5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"IDKey_Unknown");
  if (bVar1) {
    *param_2 = 0xff;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


