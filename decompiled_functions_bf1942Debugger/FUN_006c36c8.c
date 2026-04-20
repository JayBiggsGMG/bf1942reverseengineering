/*
 * Program: BF1942_r.exe
 * Function: FUN_006c36c8
 * Entry: 006c36c8
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * FUN_006c36c8(void)

{
  bool bVar1;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_istream<char,struct_std::char_traits<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::operator>>(local_8,local_24);
  *in_EDX = 0xff;
  bVar1 = std::operator==(local_24,"IDKey_Escape");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_24,"IDKey_1");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_24,"IDKey_2");
      if (bVar1) {
        *in_EDX = 3;
      }
      else {
        bVar1 = std::operator==(local_24,"IDKey_3");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(local_24,"IDKey_4");
          if (bVar1) {
            *in_EDX = 5;
          }
          else {
            bVar1 = std::operator==(local_24,"IDKey_5");
            if (bVar1) {
              *in_EDX = 6;
            }
            else {
              bVar1 = std::operator==(local_24,"IDKey_6");
              if (bVar1) {
                *in_EDX = 7;
              }
              else {
                bVar1 = std::operator==(local_24,"IDKey_7");
                if (bVar1) {
                  *in_EDX = 8;
                }
                else {
                  bVar1 = std::operator==(local_24,"IDKey_8");
                  if (bVar1) {
                    *in_EDX = 9;
                  }
                  else {
                    bVar1 = std::operator==(local_24,"IDKey_9");
                    if (bVar1) {
                      *in_EDX = 10;
                    }
                    else {
                      bVar1 = std::operator==(local_24,"IDKey_0");
                      if (bVar1) {
                        *in_EDX = 0xb;
                      }
                      else {
                        bVar1 = std::operator==(local_24,"IDKey_Minus");
                        if (bVar1) {
                          *in_EDX = 0xc;
                        }
                        else {
                          bVar1 = std::operator==(local_24,"IDKey_Equals");
                          if (bVar1) {
                            *in_EDX = 0xd;
                          }
                          else {
                            bVar1 = std::operator==(local_24,"IDKey_Backspace");
                            if (bVar1) {
                              *in_EDX = 0xe;
                            }
                            else {
                              bVar1 = std::operator==(local_24,"IDKey_Tab");
                              if (bVar1) {
                                *in_EDX = 0xf;
                              }
                              else {
                                bVar1 = std::operator==(local_24,"IDKey_Q");
                                if (bVar1) {
                                  *in_EDX = 0x10;
                                }
                                else {
                                  bVar1 = std::operator==(local_24,"IDKey_W");
                                  if (bVar1) {
                                    *in_EDX = 0x11;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_24,"IDKey_E");
                                    if (bVar1) {
                                      *in_EDX = 0x12;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_24,"IDKey_R");
                                      if (bVar1) {
                                        *in_EDX = 0x13;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_24,"IDKey_T");
                                        if (bVar1) {
                                          *in_EDX = 0x14;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_24,"IDKey_Y");
                                          if (bVar1) {
                                            *in_EDX = 0x15;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_24,"IDKey_U");
                                            if (bVar1) {
                                              *in_EDX = 0x16;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_24,"IDKey_I");
                                              if (bVar1) {
                                                *in_EDX = 0x17;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_24,"IDKey_O");
                                                if (bVar1) {
                                                  *in_EDX = 0x18;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_24,"IDKey_P");
                                                  if (bVar1) {
                                                    *in_EDX = 0x19;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_LeftBracket");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_RightBracket");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Enter");
                                                    if (bVar1) {
                                                      *in_EDX = 0x1c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_LeftCtrl");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_A");
                                                    if (bVar1) {
                                                      *in_EDX = 0x1e;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_S");
                                                      if (bVar1) {
                                                        *in_EDX = 0x1f;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_D");
                                                        if (bVar1) {
                                                          *in_EDX = 0x20;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,"IDKey_F"
                                                                                 );
                                                          if (bVar1) {
                                                            *in_EDX = 0x21;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_24,
                                                  "IDKey_G");
                                                  if (bVar1) {
                                                    *in_EDX = 0x22;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_H");
                                                    if (bVar1) {
                                                      *in_EDX = 0x23;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_J");
                                                      if (bVar1) {
                                                        *in_EDX = 0x24;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_K");
                                                        if (bVar1) {
                                                          *in_EDX = 0x25;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,"IDKey_L"
                                                                                 );
                                                          if (bVar1) {
                                                            *in_EDX = 0x26;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_24,
                                                  "IDKey_Semicolon");
                                                  if (bVar1) {
                                                    *in_EDX = 0x27;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_Apostrophe");
                                                  if (bVar1) {
                                                    *in_EDX = 0x28;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Grave");
                                                    if (bVar1) {
                                                      *in_EDX = 0x29;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_LeftShift");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_Backslash");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Z");
                                                    if (bVar1) {
                                                      *in_EDX = 0x2c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_X");
                                                      if (bVar1) {
                                                        *in_EDX = 0x2d;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_C");
                                                        if (bVar1) {
                                                          *in_EDX = 0x2e;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,"IDKey_V"
                                                                                 );
                                                          if (bVar1) {
                                                            *in_EDX = 0x2f;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_24,
                                                  "IDKey_B");
                                                  if (bVar1) {
                                                    *in_EDX = 0x30;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_N");
                                                    if (bVar1) {
                                                      *in_EDX = 0x31;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_M");
                                                      if (bVar1) {
                                                        *in_EDX = 0x32;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_Comma");
                                                  if (bVar1) {
                                                    *in_EDX = 0x33;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Period")
                                                    ;
                                                    if (bVar1) {
                                                      *in_EDX = 0x34;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Slash"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x35;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_RightShift");
                                                  if (bVar1) {
                                                    *in_EDX = 0x36;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_Multiply");
                                                  if (bVar1) {
                                                    *in_EDX = 0x37;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_LeftAlt"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x38;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Space"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x39;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_Capital");
                                                  if (bVar1) {
                                                    *in_EDX = 0x3a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_F1");
                                                    if (bVar1) {
LAB_006c3d72:
                                                      *in_EDX = 0x3b;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_F2");
                                                      if (bVar1) {
LAB_006c3d8e:
                                                        *in_EDX = 0x3c;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_F3")
                                                        ;
                                                        if (bVar1) {
LAB_006c3daa:
                                                          *in_EDX = 0x3d;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,
                                                  "IDKey_F4");
                                                  if (bVar1) {
LAB_006c3dc6:
                                                    *in_EDX = 0x3e;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_F5");
                                                    if (bVar1) {
LAB_006c3de2:
                                                      *in_EDX = 0x3f;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_F6");
                                                      if (bVar1) {
LAB_006c3dfe:
                                                        *in_EDX = 0x40;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_F7")
                                                        ;
                                                        if (bVar1) {
LAB_006c3e1a:
                                                          *in_EDX = 0x41;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,
                                                  "IDKey_F8");
                                                  if (bVar1) {
LAB_006c3e36:
                                                    *in_EDX = 0x42;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_F9");
                                                    if (bVar1) {
LAB_006c3e52:
                                                      *in_EDX = 0x43;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_F10");
                                                      if (bVar1) {
LAB_006c3e6e:
                                                        *in_EDX = 0x44;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_f1")
                                                        ;
                                                        if (bVar1) goto LAB_006c3d72;
                                                        bVar1 = std::operator==(local_24,"IDKey_f2")
                                                        ;
                                                        if (bVar1) goto LAB_006c3d8e;
                                                        bVar1 = std::operator==(local_24,"IDKey_f3")
                                                        ;
                                                        if (bVar1) goto LAB_006c3daa;
                                                        bVar1 = std::operator==(local_24,"IDKey_f4")
                                                        ;
                                                        if (bVar1) goto LAB_006c3dc6;
                                                        bVar1 = std::operator==(local_24,"IDKey_f5")
                                                        ;
                                                        if (bVar1) goto LAB_006c3de2;
                                                        bVar1 = std::operator==(local_24,"IDKey_f6")
                                                        ;
                                                        if (bVar1) goto LAB_006c3dfe;
                                                        bVar1 = std::operator==(local_24,"IDKey_f7")
                                                        ;
                                                        if (bVar1) goto LAB_006c3e1a;
                                                        bVar1 = std::operator==(local_24,"IDKey_f8")
                                                        ;
                                                        if (bVar1) goto LAB_006c3e36;
                                                        bVar1 = std::operator==(local_24,"IDKey_f9")
                                                        ;
                                                        if (bVar1) goto LAB_006c3e52;
                                                        bVar1 = std::operator==(local_24,"IDKey_f10"
                                                                               );
                                                        if (bVar1) goto LAB_006c3e6e;
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_Numlock");
                                                  if (bVar1) {
                                                    *in_EDX = 0x45;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_ScrollLock");
                                                  if (bVar1) {
                                                    *in_EDX = 0x46;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad7"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x47;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Numpad8");
                                                  if (bVar1) {
                                                    *in_EDX = 0x48;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad9"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x49;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Subtract");
                                                  if (bVar1) {
                                                    *in_EDX = 0x4a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad4"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x4b;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Numpad5");
                                                  if (bVar1) {
                                                    *in_EDX = 0x4c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad6"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x4d;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Add");
                                                      if (bVar1) {
                                                        *in_EDX = 0x4e;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_Numpad1");
                                                  if (bVar1) {
                                                    *in_EDX = 0x4f;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad2"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x50;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Numpad3");
                                                  if (bVar1) {
                                                    *in_EDX = 0x51;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Numpad0"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x52;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Decimal");
                                                  if (bVar1) {
                                                    *in_EDX = 0x53;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_OEM_102"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x56;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_F11");
                                                      if (bVar1) {
LAB_006c411c:
                                                        *in_EDX = 0x57;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_F12"
                                                                               );
                                                        if (bVar1) {
LAB_006c4138:
                                                          *in_EDX = 0x58;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,
                                                  "IDKey_F13");
                                                  if (bVar1) {
LAB_006c4154:
                                                    *in_EDX = 100;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_F14");
                                                    if (bVar1) {
LAB_006c4170:
                                                      *in_EDX = 0x65;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_F15");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_24,"IDKey_f11"
                                                                               );
                                                        if (bVar1) goto LAB_006c411c;
                                                        bVar1 = std::operator==(local_24,"IDKey_f12"
                                                                               );
                                                        if (bVar1) goto LAB_006c4138;
                                                        bVar1 = std::operator==(local_24,"IDKey_f13"
                                                                               );
                                                        if (bVar1) goto LAB_006c4154;
                                                        bVar1 = std::operator==(local_24,"IDKey_f14"
                                                                               );
                                                        if (bVar1) goto LAB_006c4170;
                                                        bVar1 = std::operator==(local_24,"IDKey_f15"
                                                                               );
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_24,
                                                  "IDKey_Kana");
                                                  if (bVar1) {
                                                    *in_EDX = 0x70;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Convert"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x79;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_NoConvert");
                                                  if (bVar1) {
                                                    *in_EDX = 0x7b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Yen");
                                                    if (bVar1) {
                                                      *in_EDX = 0x7d;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_NumpadEquals");
                                                  if (bVar1) {
                                                    *in_EDX = 0x8d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_PrevTrack");
                                                  if (bVar1) {
                                                    *in_EDX = 0x90;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_At");
                                                    if (bVar1) {
                                                      *in_EDX = 0x91;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Colon"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x92;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_Underline");
                                                  if (bVar1) {
                                                    *in_EDX = 0x93;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Kanji");
                                                    if (bVar1) {
                                                      *in_EDX = 0x94;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Stop")
                                                      ;
                                                      if (bVar1) {
                                                        *in_EDX = 0x95;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,"IDKey_Ax")
                                                        ;
                                                        if (bVar1) {
                                                          *in_EDX = 0x96;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_24,
                                                  "IDKey_Unlabeled");
                                                  if (bVar1) {
                                                    *in_EDX = 0x97;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_NextTrack");
                                                  if (bVar1) {
                                                    *in_EDX = 0x99;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_NumpadEnter");
                                                  if (bVar1) {
                                                    *in_EDX = 0x9c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_RightCtrl");
                                                  if (bVar1) {
                                                    *in_EDX = 0x9d;
                                                    goto LAB_006c47b0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_006c370e;
                                                  }
                                                  }
                                                  *in_EDX = 0x66;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_006c370e:
  bVar1 = std::operator==(local_24,"IDKey_Mute");
  if (bVar1) {
    *in_EDX = 0xa0;
  }
  else {
    bVar1 = std::operator==(local_24,"IDKey_Calculator");
    if (bVar1) {
      *in_EDX = 0xa1;
    }
    else {
      bVar1 = std::operator==(local_24,"IDKey_PlayPause");
      if (bVar1) {
        *in_EDX = 0xa2;
      }
      else {
        bVar1 = std::operator==(local_24,"IDKey_MediaStop");
        if (bVar1) {
          *in_EDX = 0xa4;
        }
        else {
          bVar1 = std::operator==(local_24,"IDKey_VolumeDown");
          if (bVar1) {
            *in_EDX = 0xae;
          }
          else {
            bVar1 = std::operator==(local_24,"IDKey_VolumeUp");
            if (bVar1) {
              *in_EDX = 0xb0;
            }
            else {
              bVar1 = std::operator==(local_24,"IDKey_WebHome");
              if (bVar1) {
                *in_EDX = 0xb2;
              }
              else {
                bVar1 = std::operator==(local_24,"IDKey_NumpadComma");
                if (bVar1) {
                  *in_EDX = 0xb3;
                }
                else {
                  bVar1 = std::operator==(local_24,"IDKey_Divide");
                  if (bVar1) {
                    *in_EDX = 0xb5;
                  }
                  else {
                    bVar1 = std::operator==(local_24,"IDKey_PrintScreen");
                    if (bVar1) {
                      *in_EDX = 0xb7;
                    }
                    else {
                      bVar1 = std::operator==(local_24,"IDKey_RightAlt");
                      if (bVar1) {
                        *in_EDX = 0xb8;
                      }
                      else {
                        bVar1 = std::operator==(local_24,"IDKey_Home");
                        if (bVar1) {
                          *in_EDX = 199;
                        }
                        else {
                          bVar1 = std::operator==(local_24,"IDKey_ArrowUp");
                          if (bVar1) {
                            *in_EDX = 200;
                          }
                          else {
                            bVar1 = std::operator==(local_24,"IDKey_PageUp");
                            if (bVar1) {
                              *in_EDX = 0xc9;
                            }
                            else {
                              bVar1 = std::operator==(local_24,"IDKey_ArrowLeft");
                              if (bVar1) {
                                *in_EDX = 0xcb;
                              }
                              else {
                                bVar1 = std::operator==(local_24,"IDKey_ArrowRight");
                                if (bVar1) {
                                  *in_EDX = 0xcd;
                                }
                                else {
                                  bVar1 = std::operator==(local_24,"IDKey_End");
                                  if (bVar1) {
                                    *in_EDX = 0xcf;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_24,"IDKey_ArrowDown");
                                    if (bVar1) {
                                      *in_EDX = 0xd0;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_24,"IDKey_PageDown");
                                      if (bVar1) {
                                        *in_EDX = 0xd1;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_24,"IDKey_Insert");
                                        if (bVar1) {
                                          *in_EDX = 0xd2;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_24,"IDKey_Delete");
                                          if (bVar1) {
                                            *in_EDX = 0xd3;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_24,"IDKey_LeftWin");
                                            if (bVar1) {
                                              *in_EDX = 0xdb;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_24,"IDKey_RightWin");
                                              if (bVar1) {
                                                *in_EDX = 0xdc;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_24,"IDKey_AppMenu");
                                                if (bVar1) {
                                                  *in_EDX = 0xdd;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_24,"IDKey_Power");
                                                  if (bVar1) {
                                                    *in_EDX = 0xde;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Sleep");
                                                    if (bVar1) {
                                                      *in_EDX = 0xdf;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,"IDKey_Wake")
                                                      ;
                                                      if (bVar1) {
                                                        *in_EDX = 0xe3;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_24,
                                                  "IDKey_WebSearch");
                                                  if (bVar1) {
                                                    *in_EDX = 0xe5;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_WebFavorites");
                                                  if (bVar1) {
                                                    *in_EDX = 0xe6;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,
                                                  "IDKey_WebRefresh");
                                                  if (bVar1) {
                                                    *in_EDX = 0xe7;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_WebStop"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0xe8;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_WebForward");
                                                  if (bVar1) {
                                                    *in_EDX = 0xe9;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_WebBack"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0xea;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_MyComputer");
                                                  if (bVar1) {
                                                    *in_EDX = 0xeb;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Mail");
                                                    if (bVar1) {
                                                      *in_EDX = 0xec;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_MediaSelect");
                                                  if (bVar1) {
                                                    *in_EDX = 0xed;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_24,"IDKey_Pause");
                                                    if (bVar1) {
                                                      *in_EDX = 0xc5;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_24,
                                                  "IDKey_Unknown");
                                                  if (bVar1) {
                                                    *in_EDX = 0xff;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_006c47b0:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_8;
}


