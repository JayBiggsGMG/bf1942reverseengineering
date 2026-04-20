/*
 * Program: BF1942_r.exe
 * Function: FUN_0081eb99
 * Entry: 0081eb99
 * Naming: address-based
 */


void FUN_0081eb99(void)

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
  bVar1 = std::operator==(local_20,"TTNTop");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"TTNDynamic");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"TTNStatic");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"TTNFriendly");
        if (bVar1) {
          *in_EDX = 3;
        }
        else {
          bVar1 = std::operator==(local_20,"TTNHostile");
          if (bVar1) {
            *in_EDX = 4;
          }
          else {
            bVar1 = std::operator==(local_20,"TTNTactical");
            if (bVar1) {
              *in_EDX = 5;
            }
            else {
              bVar1 = std::operator==(local_20,"TTNStrategic");
              if (bVar1) {
                *in_EDX = 6;
              }
              else {
                bVar1 = std::operator==(local_20,"TTNFriendGroundAndNaval");
                if (bVar1) {
                  *in_EDX = 7;
                }
                else {
                  bVar1 = std::operator==(local_20,"TTNHostileGroundAndNaval");
                  if (bVar1) {
                    *in_EDX = 8;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"TTNFriendArtillery");
                    if (bVar1) {
                      *in_EDX = 9;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"TTNHostileArtillery");
                      if (bVar1) {
                        *in_EDX = 10;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"TTNFriendGround");
                        if (bVar1) {
                          *in_EDX = 0xb;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"TTNFriendNaval");
                          if (bVar1) {
                            *in_EDX = 0xc;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"TTNFriendAir");
                            if (bVar1) {
                              *in_EDX = 0xd;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"TTNHostileGround");
                              if (bVar1) {
                                *in_EDX = 0xe;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"TTNHostileAir");
                                if (bVar1) {
                                  *in_EDX = 0xf;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"TTNHostileNaval");
                                  if (bVar1) {
                                    *in_EDX = 0x10;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"TTNFriendGroundFixed");
                                    if (bVar1) {
                                      *in_EDX = 0x11;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"TTNFriendGroundMobile");
                                      if (bVar1) {
                                        *in_EDX = 0x12;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"TTNFriendNavalFixed");
                                        if (bVar1) {
                                          *in_EDX = 0x13;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"TTNFriendNavalMobile");
                                          if (bVar1) {
                                            *in_EDX = 0x14;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"TTNFriendAirFixed");
                                            if (bVar1) {
                                              *in_EDX = 0x15;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"TTNFriendAirMobile")
                                              ;
                                              if (bVar1) {
                                                *in_EDX = 0x16;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,
                                                  "TTNHostileGroundFixed");
                                                if (bVar1) {
                                                  *in_EDX = 0x17;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,
                                                  "TTNHostileGroundMobile");
                                                  if (bVar1) {
                                                    *in_EDX = 0x18;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNHostileNavalFixed");
                                                  if (bVar1) {
                                                    *in_EDX = 0x19;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNHostileNavalMobile");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNHostileAirFixed");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNHostileAirMobile");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1c;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNDefensivePos");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"TTNTopography"
                                                                           );
                                                    if (bVar1) {
                                                      *in_EDX = 0x1e;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"TTNEditors")
                                                      ;
                                                      if (bVar1) {
                                                        *in_EDX = 0x1f;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "TTNFixedWeapons");
                                                  if (bVar1) {
                                                    *in_EDX = 0x20;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"TTNAirfield");
                                                    if (bVar1) {
                                                      *in_EDX = 0x21;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTNProduction");
                                                  if (bVar1) {
                                                    *in_EDX = 0x22;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"TTNRadar");
                                                    if (bVar1) {
                                                      *in_EDX = 0x23;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTNTransportation");
                                                  if (bVar1) {
                                                    *in_EDX = 0x24;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNControlPoint");
                                                  if (bVar1) {
                                                    *in_EDX = 0x25;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"TTNSupplies");
                                                    if (bVar1) {
                                                      *in_EDX = 0x26;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTNSuppliesRepair");
                                                  if (bVar1) {
                                                    *in_EDX = 0x27;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "TTNSuppliesAmmunition");
                                                  if (bVar1) {
                                                    *in_EDX = 0x28;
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
                                                  iVar2 = FUN_006018db(2,local_3c,0x2ea,local_58);
                                                  pcVar5 = " is not a known TemperatureTreeNode";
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
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


