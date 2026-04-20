/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007236c8
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::BAPStatementType&) */

istream * dice::bf::ai::operator>>(istream *param_1,BAPStatementType *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"BAPSTParallel");
  if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"Parallel"), iVar1 == 0)) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"BAPSTSerial");
    if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"Serial"), iVar1 == 0)) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"BAPSTPlanEnd");
      if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"PlanEnd"), iVar1 == 0))
      {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"BAPSTIf");
        if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"If"), iVar1 == 0)) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"BAPSTWait");
          if (iVar1 != 0) {
            iVar1 = std::string::compare((string *)&local_20,"Wait");
            if (iVar1 != 0) {
              iVar1 = std::string::compare((string *)&local_20,"BAPSTWhile");
              if ((iVar1 == 0) ||
                 (iVar1 = std::string::compare((string *)&local_20,"While"), iVar1 == 0)) {
                *(undefined4 *)param_2 = 5;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"BAPSTAimAt");
                if ((iVar1 == 0) ||
                   (iVar1 = std::string::compare((string *)&local_20,"AImAt"), iVar1 == 0)) {
                  *(undefined4 *)param_2 = 6;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"BAPSTMoveTo");
                  if ((iVar1 == 0) ||
                     (iVar1 = std::string::compare((string *)&local_20,"MoveTo"), iVar1 == 0)) {
                    *(undefined4 *)param_2 = 7;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"BAPSTTurn");
                    if ((iVar1 == 0) ||
                       (iVar1 = std::string::compare((string *)&local_20,"Turn"), iVar1 == 0)) {
                      *(undefined4 *)param_2 = 0x14;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"BAPSTMoveToDirection");
                      if ((iVar1 == 0) ||
                         (iVar1 = std::string::compare((string *)&local_20,"MoveToDirection"),
                         iVar1 == 0)) {
                        *(undefined4 *)param_2 = 8;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"BAPSTMoveToObject");
                        if ((iVar1 == 0) ||
                           (iVar1 = std::string::compare((string *)&local_20,"MoveToObject"),
                           iVar1 == 0)) {
                          *(undefined4 *)param_2 = 9;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"BAPSTTrigger");
                          if ((iVar1 == 0) ||
                             (iVar1 = std::string::compare((string *)&local_20,"Trigger"),
                             iVar1 == 0)) {
                            *(undefined4 *)param_2 = 10;
                          }
                          else {
                            iVar1 = std::string::compare
                                              ((string *)&local_20,"BAPSTTriggerContinously");
                            if (iVar1 != 0) {
                              iVar1 = std::string::compare((string *)&local_20,"TriggerContinously")
                              ;
                              if (iVar1 != 0) {
                                iVar1 = std::string::compare((string *)&local_20,"BAPSTIdle");
                                if ((iVar1 == 0) ||
                                   (iVar1 = std::string::compare((string *)&local_20,"Idle"),
                                   iVar1 == 0)) {
                                  *(undefined4 *)param_2 = 0xc;
                                }
                                else {
                                  iVar1 = std::string::compare
                                                    ((string *)&local_20,"BAPSTResetControls");
                                  if ((iVar1 == 0) ||
                                     (iVar1 = std::string::compare
                                                        ((string *)&local_20,"ResetControls"),
                                     iVar1 == 0)) {
                                    *(undefined4 *)param_2 = 0xd;
                                  }
                                  else {
                                    iVar1 = std::string::compare
                                                      ((string *)&local_20,"BAPSTInfoWrapper");
                                    if ((iVar1 == 0) ||
                                       (iVar1 = std::string::compare
                                                          ((string *)&local_20,"InfoWrapper"),
                                       iVar1 == 0)) {
                                      *(undefined4 *)param_2 = 0xe;
                                    }
                                    else {
                                      iVar1 = std::string::compare((string *)&local_20,"BAPSTSense")
                                      ;
                                      if ((iVar1 == 0) ||
                                         (iVar1 = std::string::compare((string *)&local_20,"Sense"),
                                         iVar1 == 0)) {
                                        *(undefined4 *)param_2 = 0x12;
                                      }
                                      else {
                                        iVar1 = std::string::compare
                                                          ((string *)&local_20,"BAPSTLookAt");
                                        if ((iVar1 == 0) ||
                                           (iVar1 = std::string::compare
                                                              ((string *)&local_20,"LookAt"),
                                           iVar1 == 0)) {
                                          *(undefined4 *)param_2 = 0x13;
                                        }
                                        else {
                                          iVar1 = std::string::compare
                                                            ((string *)&local_20,"BAPSTRoll3d");
                                          if ((iVar1 == 0) ||
                                             (iVar1 = std::string::compare
                                                                ((string *)&local_20,"Roll3d"),
                                             iVar1 == 0)) {
                                            *(undefined4 *)param_2 = 0x15;
                                          }
                                          else {
                                            iVar1 = std::string::compare
                                                              ((string *)&local_20,
                                                               "BAPSTSoldierPose");
                                            if ((iVar1 == 0) ||
                                               (iVar1 = std::string::compare
                                                                  ((string *)&local_20,"SoldierPose"
                                                                  ), iVar1 == 0)) {
                                              *(undefined4 *)param_2 = 0x16;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,
                                                                 "BAPSTUpdateVehicle");
                                              if ((iVar1 == 0) ||
                                                 (iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "UpdateVehicle"), iVar1 == 0))
                                              {
                                                *(undefined4 *)param_2 = 0x17;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,
                                                                   "BAPSTChangeWeapon");
                                                if ((iVar1 == 0) ||
                                                   (iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "ChangeWeapon"), iVar1 == 0))
                                                {
                                                  *(undefined4 *)param_2 = 0x18;
                                                }
                                                else {
                                                  iVar1 = std::string::compare
                                                                    ((string *)&local_20,
                                                                     "BAPSTICTurnLock");
                                                  if ((iVar1 == 0) ||
                                                     (iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "TurnLock"), iVar1 == 0)) {
                                                    *(undefined4 *)param_2 = 0x1b;
                                                  }
                                                  else {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "BAPSTICChangeVehicle");
                                                    if ((iVar1 == 0) ||
                                                       (iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "ChangeVehicle"),
                                                       iVar1 == 0)) {
                                                      *(undefined4 *)param_2 = 0x19;
                                                    }
                                                    else {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "BAPSTICScout");
                                                      if ((iVar1 == 0) ||
                                                         (iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "Scout"), iVar1 == 0))
                                                      {
                                                        *(undefined4 *)param_2 = 0x1a;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "BAPSTEvaluate");
                                                        if ((iVar1 == 0) ||
                                                           (iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "Evaluate"),
                                                           iVar1 == 0)) {
                                                          *(undefined4 *)param_2 = 0x1c;
                                                        }
                                                        else {
                                                          iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "BAPSTNotifyBot");
                                                          if ((iVar1 == 0) ||
                                                             (iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,"NotifyBot"),
                                                             iVar1 == 0)) {
                                                            *(undefined4 *)param_2 = 0x1d;
                                                          }
                                                          else {
                                                            iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "BAPSTAimingWrapper")
                                                            ;
                                                            if ((iVar1 == 0) ||
                                                               (iVar1 = std::string::compare
                                                                                  ((string *)
                                                                                   &local_20,
                                                                                   "AimingWrapper"),
                                                               iVar1 == 0)) {
                                                              *(undefined4 *)param_2 = 0xf;
                                                            }
                                                            else {
                                                              iVar1 = std::string::compare
                                                                                ((string *)&local_20
                                                                                 ,
                                                  "BAPSTWeaponWrapper");
                                                  if (iVar1 != 0) {
                                                    iVar1 = std::string::compare
                                                                      ((string *)&local_20,
                                                                       "WeaponWrapper");
                                                    if (iVar1 != 0) {
                                                      iVar1 = std::string::compare
                                                                        ((string *)&local_20,
                                                                         "BAPSTFinishedWrapper");
                                                      if ((iVar1 == 0) ||
                                                         (iVar1 = std::string::compare
                                                                            ((string *)&local_20,
                                                                             "FinishedWrapper"),
                                                         iVar1 == 0)) {
                                                        *(undefined4 *)param_2 = 0x10;
                                                      }
                                                      else {
                                                        iVar1 = std::string::compare
                                                                          ((string *)&local_20,
                                                                           "BAPSTPhysicsEnable");
                                                        if ((iVar1 == 0) ||
                                                           (iVar1 = std::string::compare
                                                                              ((string *)&local_20,
                                                                               "PhysicsEnable"),
                                                           iVar1 == 0)) {
                                                          *(undefined4 *)param_2 = 0x1e;
                                                        }
                                                        else {
                                                          *(undefined4 *)param_2 = 0x1f;
                                                        }
                                                      }
                                                      goto LAB_00723e54;
                                                    }
                                                  }
                                                  *(undefined4 *)param_2 = 0x11;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LAB_00723e54;
                              }
                            }
                            *(undefined4 *)param_2 = 0xb;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_00723e54;
            }
          }
          *(undefined4 *)param_2 = 4;
        }
      }
    }
  }
LAB_00723e54:
  std::string::~string((string *)&local_20);
  return param_1;
}


