// Original: updateLinearDebug
// Cleaned: updateLinearDebug
// Address: 0x08619790


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::updateLinearDebug(float, float, float, float&, float, float, float) */

void dice::bf::ai::updateLinearDebug
               (float param_1,float param_2,float param_3,float *param_4,float param_5,float param_6
               ,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  float local_190;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0xd8;
  lVar5 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  fVar4 = _DAT_086648ec;
  lVar6 = (longdouble)param_1;
  lVar9 = (longdouble)0;
  lVar11 = ((longdouble)param_2 - (longdouble)param_3) / lVar5;
  lVar7 = (longdouble)param_7;
  lVar10 = lVar6 - ((longdouble)param_2 + (longdouble)param_6 * lVar11);
  lVar12 = (longdouble)1;
  if ((lVar10 <= lVar9) && (lVar12 = lVar9, lVar10 < lVar9)) {
    lVar12 = (longdouble)_DAT_086648ec;
  }
  if (lVar10 < lVar9) {
    lVar10 = -lVar10;
  }
  lVar8 = lVar10;
  if ((byte)(lVar6 < lVar9 | (byte)((ushort)((ushort)(NAN(lVar6) || NAN(lVar9)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar6 == lVar9) << 0xe) >> 8)) != 0x40) {
    lVar8 = lVar10 / ABS(lVar6);
  }
  fVar1 = _DAT_08665fa0;
  fVar2 = _DAT_08674ba8;
  fVar3 = _DAT_08674ba4;
  if ((lVar12 * lVar11 <= lVar9) &&
     (fVar1 = _DAT_08679270, fVar2 = _DAT_08665fa0, fVar3 = _DAT_08674ba8,
     lVar8 < lVar7 * (longdouble)_DAT_08674ba4)) {
    return;
  }
  if (lVar8 < lVar7 * (longdouble)fVar3) {
    lVar9 = (longdouble)_DAT_086b8a68;
  }
  else if (lVar8 < lVar7 * (longdouble)fVar2) {
    lVar9 = (longdouble)_DAT_086b8a6c;
  }
  else if (lVar8 < lVar7 * (longdouble)fVar1) {
    lVar9 = (longdouble)_DAT_086b8a70;
  }
  else {
    lVar9 = (longdouble)1.0;
  }
  lVar6 = (longdouble)_DAT_086648ec;
  lVar9 = (longdouble)*param_4 -
          lVar12 * (longdouble)param_5 * (longdouble)(float)lVar5 * lVar10 * lVar9;
  *param_4 = (float)lVar9;
  local_190 = 1.0;
  if (lVar6 <= lVar9) {
    if (lVar9 <= (longdouble)1.0) {
      local_190 = (float)lVar9;
    }
  }
  else {
    local_190 = fVar4;
  }
  *param_4 = local_190;
  return;
}

