// Original: internalAngle
// Cleaned: internalAngle
// Address: 0x0861A760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::internalAngle(float, float, float, float, float&) */

void dice::bf::ai::internalAngle
               (float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float local_8;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIPlanInterpreter/ControlFunctions.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x353;
  fVar2 = _DAT_086648ec;
  fVar1 = 1.0;
  if ((param_1 <= 0.0) && (fVar1 = 0.0, param_1 < 0.0)) {
    fVar1 = _DAT_086648ec;
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (0.0 < fVar1 * param_4) {
    fVar1 = _DAT_086b8a88;
    if ((param_2 < 1.0) || (fVar1 = _DAT_086b8a8c, _DAT_08674bc4 <= param_2)) goto LAB_0861a816;
  }
  else {
    if (param_2 < _DAT_086648e8) {
      return;
    }
    fVar1 = _DAT_086b8a78;
    if (((param_2 < 1.0) || (fVar1 = _DAT_086b8a7c, param_2 < _DAT_08674bc4)) ||
       (fVar1 = _DAT_086b8a84, param_2 < _DAT_08674604)) goto LAB_0861a816;
  }
  fVar1 = _DAT_08674618;
LAB_0861a816:
  local_8 = *param_5 - param_3 * param_1 * fVar1;
  *param_5 = local_8;
  if (fVar2 <= local_8) {
    if (1.0 < local_8) {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = fVar2;
  }
  *param_5 = local_8;
  return;
}

