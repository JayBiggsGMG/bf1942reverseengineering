// Function: FUN_00741bc0
// Address: 00741bc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00741bc0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = _DAT_00a89db8 * *param_2;
  fVar2 = -DAT_009362d8;
  fVar3 = fVar2;
  if ((fVar2 <= fVar1) && (fVar3 = fVar1, DAT_009362d8 < fVar1)) {
    fVar3 = DAT_009362d8;
  }
  *(float *)(param_1 + 0x74) = fVar3;
  fVar3 = _DAT_00a89db8 * param_2[1];
  fVar1 = fVar2;
  if ((fVar2 <= fVar3) && (fVar1 = fVar3, DAT_009362d8 < fVar3)) {
    fVar1 = DAT_009362d8;
  }
  *(float *)(param_1 + 0x78) = fVar1;
  fVar1 = _DAT_00a89db8 * param_2[2];
  if (fVar2 <= fVar1) {
    if (fVar1 <= DAT_009362d8) {
      *(float *)(param_1 + 0x7c) = fVar1;
      return;
    }
    *(float *)(param_1 + 0x7c) = DAT_009362d8;
    return;
  }
  *(float *)(param_1 + 0x7c) = fVar2;
  return;
}


