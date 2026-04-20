/*
 * Program: BF1942_r.exe
 * Function: FUN_00903f02
 * Entry: 00903f02
 * Naming: address-based
 */


void FUN_00903f02(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 local_20 [7];
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_008eae2e(param_4,iVar1,param_4[6]);
      local_20[0] = *param_4;
      FUN_008eae2e(local_20,*(undefined4 *)(in_ECX + 8),param_4[6]);
      goto LAB_00903f9d;
    }
    if (iVar1 != 0) {
      if (*(int *)(in_ECX + 8) == 0) {
        FUN_008eae2e(param_4,iVar1,param_4[6]);
        local_20[0] = *param_4;
        goto LAB_00903f9d;
      }
      if (iVar1 != 0) goto LAB_00903f9d;
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_008eae2e(param_4,*(int *)(in_ECX + 8),param_4[6]);
    local_20[0] = *param_4;
  }
LAB_00903f9d:
  FUN_00900fdb(param_1,param_2,param_3);
  return;
}


