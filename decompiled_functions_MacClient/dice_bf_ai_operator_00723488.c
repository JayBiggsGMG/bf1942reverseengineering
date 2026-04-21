/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00723488
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::BAPStatementType) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"BAPSTParallel");
    break;
  case 1:
    std::operator<<(poVar1,"BAPSTSerial");
    break;
  case 2:
    std::operator<<(poVar1,"BAPSTPlanEnd");
    break;
  case 3:
    std::operator<<(poVar1,"BAPSTIf");
    break;
  case 4:
    std::operator<<(poVar1,"BAPSTWait");
    break;
  case 5:
    std::operator<<(poVar1,"BAPSTWhile");
    break;
  case 6:
    std::operator<<(poVar1,"BAPSTAimAt");
    break;
  case 7:
    std::operator<<(poVar1,"BAPSTMoveTo");
    break;
  case 8:
    std::operator<<(poVar1,"BAPSTMoveToDirection");
    break;
  case 9:
    std::operator<<(poVar1,"BAPSTMoveToObject");
    break;
  case 10:
    std::operator<<(poVar1,"BAPSTTrigger");
    break;
  case 0xb:
    std::operator<<(poVar1,"BAPSTTriggerContinously");
    break;
  case 0xc:
    std::operator<<(poVar1,"BAPSTIdle");
    break;
  case 0xd:
    std::operator<<(poVar1,"BAPSTResetControls");
    break;
  case 0xe:
    std::operator<<(poVar1,"BAPSTInfoWrapper");
    break;
  case 0xf:
    std::operator<<(poVar1,"BAPSTAimingWrapper");
    break;
  case 0x10:
    std::operator<<(poVar1,"BAPSTFinishedWrapper");
    break;
  case 0x11:
    std::operator<<(poVar1,"BAPSTWeaponWrapper");
    break;
  case 0x12:
    std::operator<<(poVar1,"BAPSTSense");
    break;
  case 0x13:
    std::operator<<(poVar1,"BAPSTLookAt");
    break;
  case 0x14:
    std::operator<<(poVar1,"BAPSTTurn");
    break;
  case 0x15:
    std::operator<<(poVar1,"BAPSTRoll3d");
    break;
  case 0x16:
    std::operator<<(poVar1,"BAPSTSoldierPose");
    break;
  case 0x17:
    std::operator<<(poVar1,"BAPSTUpdateVehicle");
    break;
  case 0x18:
    std::operator<<(poVar1,"BAPSTChangeWeapon");
    break;
  case 0x19:
    std::operator<<(poVar1,"BAPSTICChangeVehicle");
    break;
  case 0x1a:
    std::operator<<(poVar1,"BAPSTICScout");
    break;
  case 0x1b:
    std::operator<<(poVar1,"BAPSTICTurnLock");
    break;
  case 0x1c:
    std::operator<<(poVar1,"BAPSTEvaluate");
    break;
  case 0x1d:
    std::operator<<(poVar1,"BAPSTNotifyBot");
    break;
  case 0x1e:
    std::operator<<(poVar1,"BAPSTPhysicsEnable");
  }
  return param_1;
}


