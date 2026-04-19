// Function: FUN_00733ad0
// Address: 00733ad0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00733ad0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"BAPSTParallel");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"Parallel");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"BAPSTSerial");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"Serial");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"BAPSTPlanEnd");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"PlanEnd");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"BAPSTIf");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"If");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"BAPSTWait");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"Wait");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"BAPSTWhile");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"While");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"BAPSTAimAt");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"AImAt");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_1c,"BAPSTMoveTo");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_1c,"MoveTo");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_1c,"BAPSTTurn");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_1c,"Turn");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_1c,"BAPSTMoveToDirection");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_1c,"MoveToDirection");
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_1c,"BAPSTMoveToObject");
                                          if (!bVar1) {
                                            bVar1 = std::operator==(local_1c,"MoveToObject");
                                            if (!bVar1) {
                                              bVar1 = std::operator==(local_1c,"BAPSTTrigger");
                                              if (!bVar1) {
                                                bVar1 = std::operator==(local_1c,"Trigger");
                                                if (!bVar1) {
                                                  bVar1 = std::operator==(local_1c,
                                                  "BAPSTTriggerContinously");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,
                                                  "TriggerContinously");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"BAPSTIdle");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,"Idle");
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_1c,
                                                  "BAPSTResetControls");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"ResetControls"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTInfoWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"InfoWrapper");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,"BAPSTSense")
                                                      ;
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_1c,"Sense");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_1c,
                                                  "BAPSTLookAt");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"LookAt");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,"BAPSTRoll3d"
                                                                             );
                                                      if (!bVar1) {
                                                        bVar1 = std::operator==(local_1c,"Roll3d");
                                                        if (!bVar1) {
                                                          bVar1 = std::operator==(local_1c,
                                                  "BAPSTSoldierPose");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"SoldierPose");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTUpdateVehicle");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"UpdateVehicle"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTChangeWeapon");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"ChangeWeapon")
                                                    ;
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTICTurnLock");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"TurnLock");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTICChangeVehicle");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"ChangeVehicle"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTICScout");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"Scout");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTEvaluate");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"Evaluate");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTNotifyBot");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"NotifyBot");
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTAimingWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"AimingWrapper"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTWeaponWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"WeaponWrapper"
                                                                           );
                                                    if (!bVar1) {
                                                      bVar1 = std::operator==(local_1c,
                                                  "BAPSTFinishedWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,
                                                  "FinishedWrapper");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,
                                                  "BAPSTPhysicsEnable");
                                                  if (!bVar1) {
                                                    bVar1 = std::operator==(local_1c,"PhysicsEnable"
                                                                           );
                                                    if (!bVar1) {
                                                      *param_2 = 0x1f;
                                                      std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x1e;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x10;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x11;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0xf;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x1d;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x1c;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x1a;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x19;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x1b;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x18;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x17;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x16;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x15;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x13;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0x12;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0xe;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0xd;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0xc;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                  }
                                                  }
                                                  *param_2 = 0xb;
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_1c);
                                                  return param_1;
                                                }
                                              }
                                              *param_2 = 10;
                                              std::
                                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              ::
                                              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                        (local_1c);
                                              return param_1;
                                            }
                                          }
                                          *param_2 = 9;
                                          std::
                                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                          ::
                                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                    (local_1c);
                                          return param_1;
                                        }
                                      }
                                      *param_2 = 8;
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (local_1c);
                                      return param_1;
                                    }
                                  }
                                  *param_2 = 0x14;
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            (local_1c);
                                  return param_1;
                                }
                              }
                              *param_2 = 7;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (local_1c);
                              return param_1;
                            }
                          }
                          *param_2 = 6;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_1c);
                          return param_1;
                        }
                      }
                      *param_2 = 5;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_1c);
                      return param_1;
                    }
                  }
                  *param_2 = 4;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_1c);
                  return param_1;
                }
              }
              *param_2 = 3;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              return param_1;
            }
          }
          *param_2 = 2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_1;
        }
      }
      *param_2 = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return param_1;
    }
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


