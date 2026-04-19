// Function: FUN_00488e50
// Address: 00488e50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall FUN_00488e50(float *param_1,int param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_0040e2d0();
  fVar2 = (float10)_CIacos();
  local_1c = (float)((float10)_DAT_008c40b0 - fVar2 * (float10)_DAT_0097a750);
  if (*(float *)(param_2 + 4) < _DAT_008c41ac) {
    local_1c = -local_1c;
  }
  if ((float)_DAT_008d8970 <= ABS(*(float *)(param_2 + 0x24))) {
    local_18 = *(float *)(param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    FUN_0040e2d0();
    fVar2 = (float10)FUN_00487d00(*(undefined4 *)(param_2 + 0x24));
    local_20 = (float)(-fVar2 * (float10)_DAT_0097a750);
    fVar2 = (float10)FUN_0045f1c0(uVar1);
    fVar2 = fVar2 * (float10)_DAT_0097a750;
    if (local_20 < _DAT_008c41ac) {
      fVar2 = fVar2 + (float10)_DAT_008c40b0;
    }
  }
  else {
    local_18 = *(float *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    FUN_0040e2d0();
    fVar2 = (float10)FUN_00487d00(*(undefined4 *)(param_2 + 0x24));
    local_20 = (float)(-fVar2 * (float10)_DAT_0097a750);
    fVar2 = (float10)FUN_0045f1c0(uVar1);
    fVar2 = fVar2 * (float10)_DAT_0097a750;
  }
  if (local_18 < _DAT_008c41ac) {
    fVar2 = (float10)_DAT_008d8968 - fVar2;
  }
  if ((float10)_DAT_008c40b0 < fVar2) {
    fVar2 = fVar2 - (float10)_DAT_008d8968;
  }
  if (fVar2 < (float10)_DAT_008d8964) {
    fVar2 = fVar2 + (float10)_DAT_008d8968;
  }
  *param_1 = (float)fVar2;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  return param_1;
}


