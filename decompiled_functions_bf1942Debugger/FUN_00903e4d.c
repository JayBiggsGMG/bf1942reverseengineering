/*
 * Program: BF1942_r.exe
 * Function: FUN_00903e4d
 * Entry: 00903e4d
 * Naming: address-based
 */


void FUN_00903e4d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 local_20 [7];
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_008eae2e(param_6,iVar1,param_6[6]);
      local_20[0] = *param_6;
      FUN_008eae2e(local_20,*(undefined4 *)(in_ECX + 8),param_6[6]);
      goto LAB_00903ee8;
    }
    if (iVar1 != 0) {
      if (*(int *)(in_ECX + 8) == 0) {
        FUN_008eae2e(param_6,iVar1,param_6[6]);
        local_20[0] = *param_6;
        goto LAB_00903ee8;
      }
      if (iVar1 != 0) goto LAB_00903ee8;
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_008eae2e(param_6,*(int *)(in_ECX + 8),param_6[6]);
    local_20[0] = *param_6;
  }
LAB_00903ee8:
  FUN_00900f99(param_1,param_2,param_3,param_4,param_5);
  return;
}


