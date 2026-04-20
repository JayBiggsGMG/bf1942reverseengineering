/*
 * Program: BF1942_r.exe
 * Function: FUN_005354bc
 * Entry: 005354bc
 * Naming: address-based
 */


void FUN_005354bc(void)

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
  bVar1 = std::operator==(local_20,"TTHeavyTank");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"HeavyTank");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"TTLightTank");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"LightTank");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"TTArtillery");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"Artillery");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"TTApc");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"Apc");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"TTScoutCar");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"ScoutCar");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"TTFighter");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"Fighter");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"TTDiveBomber");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"DiveBomber");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"TTBomber");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"Bomber");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"TTAAGun");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"AAGun");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_20,"TTStationaryMG");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_20,"StationaryMG");
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_20,"TTDestroyer");
                                          if (!bVar1) {
                                            bVar1 = std::operator==(local_20,"Destroyer");
                                            if (!bVar1) {
                                              bVar1 = std::operator==(local_20,"TTBattleship");
                                              if (!bVar1) {
                                                bVar1 = std::operator==(local_20,"Battleship");
                                                if (!bVar1) {
                                                  bVar1 = std::operator==(local_20,"TTCarrier");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Carrier");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTSubmarine"
                                                                             );
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Submarine"
                                                                               );
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,"TTLcvp")
                                                          ;
                                                          if (!bVar1) {
                                                            bVar1 = std::operator==(local_20,"Lcvp")
                                                            ;
                                                            if (!bVar1) {
                                                              bVar1 = std::operator==(local_20,
                                                  "TTDefGun");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"DefGun");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTBF110");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"BF110");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTMosquito");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Mosquito");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTATGun");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"ATGun");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTArmoredCar");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"ArmoredCar");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTSturmGeschutz");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"SturmGeschutz"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTM3GMC");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"M3GMC");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,"TTAW52")
                                                          ;
                                                          if (!bVar1) {
                                                            bVar1 = std::operator==(local_20,"AW52")
                                                            ;
                                                            if (!bVar1) {
                                                              bVar1 = std::operator==(local_20,
                                                  "TTHO229");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"HO229");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTT95");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"T95");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTSturmTiger");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"SturmTiger");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTFlakPanzer");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"FlakPanzer");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTT34Calliope");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"T34Calliope");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTCommandoRaft");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"CommandoRaft")
                                                    ;
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTC47");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"C47");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,"TTLVT4")
                                                          ;
                                                          if (!bVar1) {
                                                            bVar1 = std::operator==(local_20,"LVT4")
                                                            ;
                                                            if (!bVar1) {
                                                              bVar1 = std::operator==(local_20,
                                                  "TTHD42");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"HD42");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTR75");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"R75");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTSchwimmwagen");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Schwimmwagen")
                                                    ;
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTNatter");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Natter");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTWasserfall");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Wasserfall");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTRocketPack");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"RocketPack");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTGoblin");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Goblin");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTRadarTower");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"RadarTower");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"TTPTBoat");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"PTBoat");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "TTPTRaft");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"PTRaft");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTHelicopter");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Helicopter");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "TTRocketPlatform");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,
                                                  "RocketPlatform");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"TTKettenkrad")
                                                    ;
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"Kettenkrad")
                                                      ;
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,
                                                  "TTMunitionsPanzer");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,
                                                  "MunitionsPanzer");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"TTM4A1");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"M4A1");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,
                                                  "TTSasWilly");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"SasWilly");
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
                                                  iVar2 = FUN_006018db(2,local_3c,0x723,local_58);
                                                  pcVar5 = " is an unknown ToolTipType.";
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
                                                  *in_EDX = 0x2f;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x2e;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x2d;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x2c;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x2b;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x2a;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x29;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x28;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x27;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x26;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1c;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x25;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x24;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x23;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x22;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x21;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x20;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1f;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1e;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1d;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1b;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x1a;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x19;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x18;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x17;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x16;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x15;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x14;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x13;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x12;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x11;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0x10;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0xf;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0xe;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0xd;
                                                  goto LAB_00535ef0;
                                                  }
                                                  }
                                                  *in_EDX = 0xc;
                                                  goto LAB_00535ef0;
                                                }
                                              }
                                              *in_EDX = 0xb;
                                              goto LAB_00535ef0;
                                            }
                                          }
                                          *in_EDX = 10;
                                          goto LAB_00535ef0;
                                        }
                                      }
                                      *in_EDX = 9;
                                      goto LAB_00535ef0;
                                    }
                                  }
                                  *in_EDX = 8;
                                  goto LAB_00535ef0;
                                }
                              }
                              *in_EDX = 7;
                              goto LAB_00535ef0;
                            }
                          }
                          *in_EDX = 6;
                          goto LAB_00535ef0;
                        }
                      }
                      *in_EDX = 5;
                      goto LAB_00535ef0;
                    }
                  }
                  *in_EDX = 4;
                  goto LAB_00535ef0;
                }
              }
              *in_EDX = 3;
              goto LAB_00535ef0;
            }
          }
          *in_EDX = 2;
          goto LAB_00535ef0;
        }
      }
      *in_EDX = 1;
      goto LAB_00535ef0;
    }
  }
  *in_EDX = 0;
LAB_00535ef0:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


