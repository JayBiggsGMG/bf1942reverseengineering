// Original: updateAngleAccelerationLimit
// Cleaned: updateAngleAccelerationLimit
// Address: 0x0861A590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::updateAngleAccelerationLimit(float, float, float&, float, float, float, float) */

void dice::bf::ai::updateAngleAccelerationLimit
               (float param_1,float param_2,float *param_3,float param_4,float param_5,float param_6
               ,float param_7)

{
  uint uVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  float local_24;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x32e;
  lVar2 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  lVar3 = (longdouble)param_2 / lVar2;
  lVar6 = (longdouble)0;
  lVar4 = (longdouble)param_5 * lVar3 + (longdouble)param_1;
  if (lVar4 <= lVar6) {
    if (lVar4 < lVar6) {
      lVar6 = (longdouble)_DAT_086648ec;
    }
  }
  else {
    lVar6 = (longdouble)1;
  }
  lVar5 = lVar4 / ((longdouble)param_6 * (longdouble)_DAT_08665fa4);
  if (lVar5 < ABS(lVar3) / (longdouble)param_7) {
    lVar5 = ABS(lVar3) / (longdouble)param_7;
  }
  local_24 = (float)lVar5;
  internalAngle((float)lVar4,local_24,(float)((longdouble)param_4 * lVar6 * lVar2),(float)lVar3,
                param_3);
  return;
}

