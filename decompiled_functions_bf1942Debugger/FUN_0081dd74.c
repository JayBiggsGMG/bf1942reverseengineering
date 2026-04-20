/*
 * Program: BF1942_r.exe
 * Function: FUN_0081dd74
 * Entry: 0081dd74
 * Naming: address-based
 */


void FUN_0081dd74(void)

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
  bVar1 = std::operator==(local_20,"ITProduction");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"ITAmmunition");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"ITRepair");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"ITUnit");
        if (bVar1) {
          *in_EDX = 3;
        }
        else {
          bVar1 = std::operator==(local_20,"ITAir");
          if (bVar1) {
            *in_EDX = 4;
          }
          else {
            bVar1 = std::operator==(local_20,"ITGround");
            if (bVar1) {
              *in_EDX = 5;
            }
            else {
              bVar1 = std::operator==(local_20,"ITNaval");
              if (bVar1) {
                *in_EDX = 6;
              }
              else {
                bVar1 = std::operator==(local_20,"ITControlpoint");
                if (bVar1) {
                  *in_EDX = 7;
                }
                else {
                  bVar1 = std::operator==(local_20,"ITRadar");
                  if (bVar1) {
                    *in_EDX = 8;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"ITAirfield");
                    if (bVar1) {
                      *in_EDX = 9;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"ITTransportation");
                      if (bVar1) {
                        *in_EDX = 10;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"ITArtillery");
                        if (bVar1) {
                          *in_EDX = 0xb;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"ITFixed");
                          if (bVar1) {
                            *in_EDX = 0xc;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"ITCover");
                            if (bVar1) {
                              *in_EDX = 0xd;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"ITMobile");
                              if (bVar1) {
                                *in_EDX = 0xe;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"ITEditors");
                                if (bVar1) {
                                  *in_EDX = 0xf;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"ITTopography");
                                  if (bVar1) {
                                    *in_EDX = 0x10;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"ITUnmanned");
                                    if (bVar1) {
                                      *in_EDX = 0x11;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"ITLowPriority");
                                      if (bVar1) {
                                        *in_EDX = 0x12;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"ITStructure");
                                        if (bVar1) {
                                          *in_EDX = 0x13;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"ITBiological");
                                          if (bVar1) {
                                            *in_EDX = 0x14;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"ITVegetation");
                                            if (bVar1) {
                                              *in_EDX = 0x15;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"ITSoldier");
                                              if (bVar1) {
                                                *in_EDX = 0x16;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,"ITObstructedView")
                                                ;
                                                if (bVar1) {
                                                  *in_EDX = 0x17;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,"ITNoTemperature"
                                                                         );
                                                  if (bVar1) {
                                                    *in_EDX = 0x18;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"ITNoRender");
                                                    if (bVar1) {
                                                      *in_EDX = 0x19;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "ITNoChildRender");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"ITScaleRender"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x1b;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"ITSampling")
                                                      ;
                                                      if (bVar1) {
                                                        *in_EDX = 0x1c;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "ITTargetTemperature");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1d;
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
                                                            (local_3c,"AI\\AIStreamOperators.cpp");
                                                  iVar2 = FUN_006018db(2,local_3c,0x11b,local_58);
                                                  pcVar5 = " is not a known InformationType";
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
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


