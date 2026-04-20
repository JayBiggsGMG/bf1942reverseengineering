// Original: operator<<
// Cleaned: operator
// Address: 0x0848F650


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::BAPStatementType) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "BAPSTParallel";
    break;
  case 1:
    pcVar1 = "BAPSTSerial";
    break;
  case 2:
    pcVar1 = "BAPSTPlanEnd";
    break;
  case 3:
    pcVar1 = "BAPSTIf";
    break;
  case 4:
    pcVar1 = "BAPSTWait";
    break;
  case 5:
    pcVar1 = "BAPSTWhile";
    break;
  case 6:
    pcVar1 = "BAPSTAimAt";
    break;
  case 7:
    pcVar1 = "BAPSTMoveTo";
    break;
  case 8:
    pcVar1 = "BAPSTMoveToDirection";
    break;
  case 9:
    pcVar1 = "BAPSTMoveToObject";
    break;
  case 10:
    pcVar1 = "BAPSTTrigger";
    break;
  case 0xb:
    pcVar1 = "BAPSTTriggerContinously";
    break;
  case 0xc:
    pcVar1 = "BAPSTIdle";
    break;
  case 0xd:
    pcVar1 = "BAPSTResetControls";
    break;
  case 0xe:
    pcVar1 = "BAPSTInfoWrapper";
    break;
  case 0xf:
    pcVar1 = "BAPSTAimingWrapper";
    break;
  case 0x10:
    pcVar1 = "BAPSTFinishedWrapper";
    break;
  case 0x11:
    pcVar1 = "BAPSTWeaponWrapper";
    break;
  case 0x12:
    pcVar1 = "BAPSTSense";
    break;
  case 0x13:
    pcVar1 = "BAPSTLookAt";
    break;
  case 0x14:
    pcVar1 = "BAPSTTurn";
    break;
  case 0x15:
    pcVar1 = "BAPSTRoll3d";
    break;
  case 0x16:
    pcVar1 = "BAPSTSoldierPose";
    break;
  case 0x17:
    pcVar1 = "BAPSTUpdateVehicle";
    break;
  case 0x18:
    pcVar1 = "BAPSTChangeWeapon";
    break;
  case 0x19:
    pcVar1 = "BAPSTICChangeVehicle";
    break;
  case 0x1a:
    pcVar1 = "BAPSTICScout";
    break;
  case 0x1b:
    pcVar1 = "BAPSTICTurnLock";
    break;
  case 0x1c:
    pcVar1 = "BAPSTEvaluate";
    break;
  case 0x1d:
    pcVar1 = "BAPSTNotifyBot";
    break;
  case 0x1e:
    pcVar1 = "BAPSTPhysicsEnable";
    break;
  default:
    goto switchD_0848f661_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848f661_default:
  return param_1;
}

