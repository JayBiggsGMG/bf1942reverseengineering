// Original: updateAngle
// Cleaned: updateAngle
// Address: 0x08619A10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::updateAngle(float, float, float&, float, float, float) */

void dice::bf::ai::updateAngle
               (float param_1,float param_2,float *param_3,float param_4,float param_5,float param_6
               )

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  float local_20;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 299;
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  local_20 = _DAT_086648ec;
  lVar4 = (longdouble)0;
  lVar2 = (longdouble)param_6;
  lVar3 = ((longdouble)param_2 / lVar1) * (longdouble)param_5 + (longdouble)param_1;
  lVar5 = (longdouble)1;
  if ((lVar3 <= lVar4) && (lVar5 = lVar4, lVar3 < lVar4)) {
    lVar5 = (longdouble)_DAT_086648ec;
  }
  if (lVar3 < lVar4) {
    lVar3 = -lVar3;
  }
  if (lVar4 < lVar5 * ((longdouble)param_2 / lVar1)) {
    if (lVar3 < lVar2 * (longdouble)_DAT_08665fa4) {
      lVar4 = (longdouble)_DAT_086b8a88;
      goto LAB_08619aed;
    }
    if (lVar2 * (longdouble)_DAT_086b89a4 <= lVar3) {
      lVar4 = (longdouble)_DAT_086b8a8c;
      goto LAB_08619aed;
    }
  }
  else {
    if (lVar3 < lVar2 * (longdouble)_DAT_086b8a74) {
      return;
    }
    if (lVar3 < lVar2 * (longdouble)_DAT_08665fa4) {
      lVar4 = (longdouble)_DAT_086b8a78;
      goto LAB_08619aed;
    }
    if (lVar3 < lVar2 * (longdouble)_DAT_086b89a4) {
      lVar4 = (longdouble)_DAT_086b8a7c;
      goto LAB_08619aed;
    }
    if (lVar3 < lVar2 * (longdouble)_DAT_086b8a80) {
      lVar4 = (longdouble)_DAT_086b8a84;
      goto LAB_08619aed;
    }
  }
  lVar4 = (longdouble)_DAT_08674618;
LAB_08619aed:
  lVar2 = (longdouble)_DAT_086648ec;
  lVar4 = (longdouble)*param_3 - lVar5 * (longdouble)param_4 * lVar1 * lVar3 * lVar4;
  *param_3 = (float)lVar4;
  if (lVar2 <= lVar4) {
    if (lVar4 <= (longdouble)1) {
      local_20 = (float)lVar4;
    }
    else {
      local_20 = (float)(longdouble)1;
    }
  }
  else {
  }
  *param_3 = local_20;
  return;
}

