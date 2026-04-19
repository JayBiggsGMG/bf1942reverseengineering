// Function: FUN_007337f0
// Address: 007337f0


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_007337f0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"BAPSTParallel");
    return param_1;
  case 1:
    std::operator<<(param_1,"BAPSTSerial");
    return param_1;
  case 2:
    std::operator<<(param_1,"BAPSTPlanEnd");
    return param_1;
  case 3:
    std::operator<<(param_1,"BAPSTIf");
    return param_1;
  case 4:
    std::operator<<(param_1,"BAPSTWait");
    return param_1;
  case 5:
    std::operator<<(param_1,"BAPSTWhile");
    return param_1;
  case 6:
    std::operator<<(param_1,"BAPSTAimAt");
    return param_1;
  case 7:
    std::operator<<(param_1,"BAPSTMoveTo");
    return param_1;
  case 8:
    std::operator<<(param_1,"BAPSTMoveToDirection");
    return param_1;
  case 9:
    std::operator<<(param_1,"BAPSTMoveToObject");
    return param_1;
  case 10:
    std::operator<<(param_1,"BAPSTTrigger");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"BAPSTTriggerContinously");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"BAPSTIdle");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"BAPSTResetControls");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"BAPSTInfoWrapper");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"BAPSTAimingWrapper");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"BAPSTFinishedWrapper");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"BAPSTWeaponWrapper");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"BAPSTSense");
    return param_1;
  case 0x13:
    std::operator<<(param_1,"BAPSTLookAt");
    return param_1;
  case 0x14:
    std::operator<<(param_1,"BAPSTTurn");
    return param_1;
  case 0x15:
    std::operator<<(param_1,"BAPSTRoll3d");
    return param_1;
  case 0x16:
    std::operator<<(param_1,"BAPSTSoldierPose");
    return param_1;
  case 0x17:
    std::operator<<(param_1,"BAPSTUpdateVehicle");
    return param_1;
  case 0x18:
    std::operator<<(param_1,"BAPSTChangeWeapon");
    return param_1;
  case 0x19:
    std::operator<<(param_1,"BAPSTICChangeVehicle");
    return param_1;
  case 0x1a:
    std::operator<<(param_1,"BAPSTICScout");
    return param_1;
  case 0x1b:
    std::operator<<(param_1,"BAPSTICTurnLock");
    return param_1;
  case 0x1c:
    std::operator<<(param_1,"BAPSTEvaluate");
    return param_1;
  case 0x1d:
    std::operator<<(param_1,"BAPSTNotifyBot");
    return param_1;
  case 0x1e:
    std::operator<<(param_1,"BAPSTPhysicsEnable");
  }
  return param_1;
}


