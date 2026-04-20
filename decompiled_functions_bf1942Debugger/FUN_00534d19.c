/*
 * Program: BF1942_r.exe
 * Function: FUN_00534d19
 * Entry: 00534d19
 * Naming: address-based
 */


void FUN_00534d19(void)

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
  bVar1 = std::operator==(local_20,"VTHeavyTank");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"HeavyTank");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"VTLightTank");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"LightTank");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"VTArtillery");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"Artillery");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"VTApc");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"Apc");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"VTScoutCar");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"ScoutCar");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"VTFighter");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"Fighter");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"VTDiveBomber");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"DiveBomber");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"VTBomber");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"Bomber");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"VTAAGun");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"AAGun");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_20,"VTStationaryMG");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_20,"StationaryMG");
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_20,"VTDestroyer");
                                          if (!bVar1) {
                                            bVar1 = std::operator==(local_20,"Destroyer");
                                            if (!bVar1) {
                                              bVar1 = std::operator==(local_20,"VTBattleship");
                                              if (!bVar1) {
                                                bVar1 = std::operator==(local_20,"Battleship");
                                                if (!bVar1) {
                                                  bVar1 = std::operator==(local_20,"VTCarrier");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Carrier");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"VTSubmarine"
                                                                             );
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Submarine"
                                                                               );
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,"VTLcvp")
                                                          ;
                                                          if (!bVar1) {
                                                            bVar1 = std::operator==(local_20,"Lcvp")
                                                            ;
                                                            if (!bVar1) {
                                                              bVar1 = std::operator==(local_20,
                                                  "VTDefGun");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"DefGun");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "VTLevelBomber");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"LevelBomber");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "VTArmoredCar");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"ArmoredCar");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "VTTankHunter");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"TankHunter");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"VTATGun");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"ATGun");
                                                        if (!bVar1) {
                                                          std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58,"");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c,"WorldObjTemplBF\\Module.cpp")
                                                  ;
                                                  iVar2 = FUN_006018db(2,local_3c,0x562,local_58);
                                                  pcVar5 = " is an unknown VehicleType.";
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
                                                  *in_EDX = 0x14;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0x13;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0x12;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0x11;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0x10;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0xf;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0xe;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0xd;
                                                  goto LAB_005351b6;
                                                  }
                                                  }
                                                  *in_EDX = 0xc;
                                                  goto LAB_005351b6;
                                                }
                                              }
                                              *in_EDX = 0xb;
                                              goto LAB_005351b6;
                                            }
                                          }
                                          *in_EDX = 10;
                                          goto LAB_005351b6;
                                        }
                                      }
                                      *in_EDX = 9;
                                      goto LAB_005351b6;
                                    }
                                  }
                                  *in_EDX = 8;
                                  goto LAB_005351b6;
                                }
                              }
                              *in_EDX = 7;
                              goto LAB_005351b6;
                            }
                          }
                          *in_EDX = 6;
                          goto LAB_005351b6;
                        }
                      }
                      *in_EDX = 5;
                      goto LAB_005351b6;
                    }
                  }
                  *in_EDX = 4;
                  goto LAB_005351b6;
                }
              }
              *in_EDX = 3;
              goto LAB_005351b6;
            }
          }
          *in_EDX = 2;
          goto LAB_005351b6;
        }
      }
      *in_EDX = 1;
      goto LAB_005351b6;
    }
  }
  *in_EDX = 0;
LAB_005351b6:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


