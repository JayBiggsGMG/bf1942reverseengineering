// Function: FUN_007aec90
// Address: 007aec90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007aec90(undefined4 *param_1,undefined4 param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = _DAT_008c41ac;
  param_1[3] = param_2;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093b3a8;
  *(undefined1 *)(param_1 + 4) = param_4;
  if (param_3 < fVar1) {
    fVar2 = (float10)fcos((float10)_DAT_008c41ac);
    param_1[2] = (float)fVar2;
    return param_1;
  }
  if (_DAT_0093b398 < param_3) {
    param_3 = _DAT_0093b398;
  }
  fVar2 = (float10)param_3;
  if (fVar2 <= (float10)_DAT_008c4fb4) {
    if (fVar2 < (float10)_DAT_008c4fb0) {
      fVar2 = (float10)_DAT_008c4fb0;
    }
    fVar2 = (float10)fcos(fVar2);
    param_1[2] = (float)fVar2;
    return param_1;
  }
  fVar2 = (float10)fcos((float10)_DAT_008c4fb4);
  param_1[2] = (float)fVar2;
  return param_1;
}


