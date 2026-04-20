/*
 * Program: BF1942_r.exe
 * Function: FUN_00821645
 * Entry: 00821645
 * Naming: address-based
 */


void FUN_00821645(void)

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
  bVar1 = std::operator==(local_20,"BAPSTParallel");
  if (!bVar1) {
    bVar1 = std::operator==(local_20,"Parallel");
    if (!bVar1) {
      bVar1 = std::operator==(local_20,"BAPSTSerial");
      if (!bVar1) {
        bVar1 = std::operator==(local_20,"Serial");
        if (!bVar1) {
          bVar1 = std::operator==(local_20,"BAPSTPlanEnd");
          if (!bVar1) {
            bVar1 = std::operator==(local_20,"PlanEnd");
            if (!bVar1) {
              bVar1 = std::operator==(local_20,"BAPSTIf");
              if (!bVar1) {
                bVar1 = std::operator==(local_20,"If");
                if (!bVar1) {
                  bVar1 = std::operator==(local_20,"BAPSTWait");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_20,"Wait");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_20,"BAPSTWhile");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_20,"While");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_20,"BAPSTAimAt");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_20,"AImAt");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_20,"BAPSTMoveTo");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_20,"MoveTo");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_20,"BAPSTTurn");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_20,"Turn");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_20,"BAPSTMoveToDirection");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_20,"MoveToDirection");
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_20,"BAPSTMoveToObject");
                                          if (!bVar1) {
                                            bVar1 = std::operator==(local_20,"MoveToObject");
                                            if (!bVar1) {
                                              bVar1 = std::operator==(local_20,"BAPSTTrigger");
                                              if (!bVar1) {
                                                bVar1 = std::operator==(local_20,"Trigger");
                                                if (!bVar1) {
                                                  bVar1 = std::operator==(local_20,
                                                  "BAPSTTriggerContinously");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,
                                                  "TriggerContinously");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"BAPSTIdle");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"Idle");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,
                                                  "BAPSTResetControls");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"ResetControls"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTInfoWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"InfoWrapper");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"BAPSTSense")
                                                      ;
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Sense");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "BAPSTLookAt");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"LookAt");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,"BAPSTRoll3d"
                                                                             );
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_20,"Roll3d");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_20,
                                                  "BAPSTSoldierPose");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"SoldierPose");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTUpdateVehicle");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"UpdateVehicle"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTChangeWeapon");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"ChangeWeapon")
                                                    ;
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTICTurnLock");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"TurnLock");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTICChangeVehicle");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"ChangeVehicle"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTICScout");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Scout");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTEvaluate");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"Evaluate");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTNotifyBot");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"NotifyBot");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTAimingWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"AimingWrapper"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTWeaponWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"WeaponWrapper"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_20,
                                                  "BAPSTFinishedWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,
                                                  "FinishedWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,
                                                  "BAPSTPhysicsEnable");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_20,"PhysicsEnable"
                                                                           );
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
                                                            (local_3c,"AI\\AIStreamOperators.cpp");
                                                  iVar2 = FUN_006018db(2,local_3c,0x99b,local_58);
                                                  pcVar5 = " is an unknown ConditionSide.";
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
                                                  *in_EDX = 0x1f;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x1e;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x10;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x11;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0xf;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x1d;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x1c;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x1a;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x19;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x1b;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x18;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x17;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x16;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x15;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x13;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0x12;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0xe;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0xd;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0xc;
                                                  goto LAB_00821d29;
                                                  }
                                                  }
                                                  *in_EDX = 0xb;
                                                  goto LAB_00821d29;
                                                }
                                              }
                                              *in_EDX = 10;
                                              goto LAB_00821d29;
                                            }
                                          }
                                          *in_EDX = 9;
                                          goto LAB_00821d29;
                                        }
                                      }
                                      *in_EDX = 8;
                                      goto LAB_00821d29;
                                    }
                                  }
                                  *in_EDX = 0x14;
                                  goto LAB_00821d29;
                                }
                              }
                              *in_EDX = 7;
                              goto LAB_00821d29;
                            }
                          }
                          *in_EDX = 6;
                          goto LAB_00821d29;
                        }
                      }
                      *in_EDX = 5;
                      goto LAB_00821d29;
                    }
                  }
                  *in_EDX = 4;
                  goto LAB_00821d29;
                }
              }
              *in_EDX = 3;
              goto LAB_00821d29;
            }
          }
          *in_EDX = 2;
          goto LAB_00821d29;
        }
      }
      *in_EDX = 1;
      goto LAB_00821d29;
    }
  }
  *in_EDX = 0;
LAB_00821d29:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


