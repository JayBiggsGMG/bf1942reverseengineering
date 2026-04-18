// Function: FUN_007ffe30
// Address: 007ffe30


void __fastcall FUN_007ffe30(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_00947a98;
  for (uVar2 = 0; (iVar1 = param_1[3], iVar1 != 0 && (uVar2 < (uint)(param_1[4] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(iVar1 + uVar2 * 4);
    if (iVar1 != 0) {
      FUN_00801350();
      FUN_0045bb60(iVar1);
    }
  }
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_00947a38;
  return;
}


