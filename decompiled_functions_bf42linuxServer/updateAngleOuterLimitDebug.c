// Original: updateAngleOuterLimitDebug
// Cleaned: updateAngleOuterLimitDebug
// Address: 0x0861A4A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::updateAngleOuterLimitDebug(float, float, float&, float, float, float, float, float)
    */

void dice::bf::ai::updateAngleOuterLimitDebug
               (float param_1,float param_2,float *param_3,float param_4,float param_5,float param_6
               ,float param_7,float param_8)

{
  uint uVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  float local_150;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x31a;
  lVar2 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  lVar5 = (longdouble)0;
  lVar3 = ((longdouble)param_2 / lVar2) * (longdouble)param_5 + (longdouble)param_1;
  if (lVar3 <= lVar5) {
    if (lVar3 < lVar5) {
      lVar5 = (longdouble)_DAT_086648ec;
    }
  }
  else {
    lVar5 = (longdouble)1;
  }
  lVar4 = lVar3 / ((longdouble)param_6 * (longdouble)_DAT_08665fa4);
  if (lVar4 < ABS((longdouble)param_7) / (longdouble)param_8) {
    lVar4 = ABS((longdouble)param_7) / (longdouble)param_8;
  }
  local_150 = (float)lVar4;
  internalAngle((float)lVar3,local_150,(float)(lVar5 * (longdouble)param_4 * lVar2),
                (float)((longdouble)param_2 / lVar2),param_3);
  return;
}

