/*
 * Program: BF1942_r.exe
 * Function: FUN_005ce36d
 * Entry: 005ce36d
 * Naming: address-based
 */


void FUN_005ce36d(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"PIYaw");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"PIPitch");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"PIRoll");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"PIThrottle");
        if (bVar1) {
          *in_EDX = 3;
        }
        else {
          bVar1 = std::operator==(local_20,"PIMouseLookX");
          if (bVar1) {
            *in_EDX = 4;
          }
          else {
            bVar1 = std::operator==(local_20,"PIMouseLookY");
            if (bVar1) {
              *in_EDX = 5;
            }
            else {
              bVar1 = std::operator==(local_20,"PICameraX");
              if (bVar1) {
                *in_EDX = 6;
              }
              else {
                bVar1 = std::operator==(local_20,"PICameraY");
                if (bVar1) {
                  *in_EDX = 7;
                }
                else {
                  bVar1 = std::operator==(local_20,"PIFire");
                  if (bVar1) {
                    *in_EDX = 8;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"PIAction");
                    if (bVar1) {
                      *in_EDX = 9;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"PIUse");
                      if (bVar1) {
                        *in_EDX = 10;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"PIMouseLook");
                        if (bVar1) {
                          *in_EDX = 0xb;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"PIWalk");
                          if (bVar1) {
                            *in_EDX = 0xc;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"PIRun");
                            if (bVar1) {
                              *in_EDX = 0xd;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"PISayAll");
                              if (bVar1) {
                                *in_EDX = 0x2c;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"PISayTeam");
                                if (bVar1) {
                                  *in_EDX = 0x2d;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"PINextItem");
                                  if (bVar1) {
                                    *in_EDX = 0x2e;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"PIPrevItem");
                                    if (bVar1) {
                                      *in_EDX = 0x2f;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"PICommunication");
                                      if (bVar1) {
                                        *in_EDX = 0x30;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"PIMenuSelect1");
                                        if (bVar1) {
                                          *in_EDX = 0xe;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"PIMenuSelect2");
                                          if (bVar1) {
                                            *in_EDX = 0xf;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"PIMenuSelect3");
                                            if (bVar1) {
                                              *in_EDX = 0x10;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"PIMenuSelect4");
                                              if (bVar1) {
                                                *in_EDX = 0x11;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,"PIMenuSelect5");
                                                if (bVar1) {
                                                  *in_EDX = 0x12;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,"PIMenuSelect6");
                                                  if (bVar1) {
                                                    *in_EDX = 0x13;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"PIMenuSelect7"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x14;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "PIMenuSelect8");
                                                  if (bVar1) {
                                                    *in_EDX = 0x15;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"PIMenuSelect9"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x16;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"PIAltFire");
                                                      if (bVar1) {
                                                        *in_EDX = 0x17;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,"PIReload")
                                                        ;
                                                        if (bVar1) {
                                                          *in_EDX = 0x18;
                                                        }
                                                        else {
                                                          bVar1 = std::operator==(local_20,"PIDrop")
                                                          ;
                                                          if (bVar1) {
                                                            *in_EDX = 0x19;
                                                          }
                                                          else {
                                                            bVar1 = std::operator==(local_20,"PIMap"
                                                                                   );
                                                            if (bVar1) {
                                                              *in_EDX = 0x32;
                                                            }
                                                            else {
                                                              bVar1 = std::operator==(local_20,
                                                  "PIZoomMap");
                                                  if (bVar1) {
                                                    *in_EDX = 0x33;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "PIToggleCameraMode");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "PIToggleCamera");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"PILie");
                                                    if (bVar1) {
                                                      *in_EDX = 0x1c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"PICrouch");
                                                      if (bVar1) {
                                                        *in_EDX = 0x1d;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,"PINone");
                                                        if (bVar1) {
                                                          *in_EDX = 0x37;
                                                        }
                                                        else {
                                                          std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58,"");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c,
                                                  "Engine\\WorldObjTemplBase\\RotationalBundleTemplate.cpp"
                                                  );
                                                  iVar2 = FUN_006018db(2,local_3c,0xe9,local_58);
                                                  pcVar5 = " is not a known PlayerInputMap";
                                                  pbVar4 = local_20;
                                                  pbVar3 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar2 + 0x40),"Error: ");
                                                  pbVar3 = std::operator<<(pbVar3,pbVar4);
                                                  std::operator<<(pbVar3,pcVar5);
                                                  FUN_00601a5c();
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58);
                                                  *in_EDX = 0xffffffff;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


