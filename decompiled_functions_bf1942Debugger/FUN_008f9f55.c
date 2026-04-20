/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9f55
 * Entry: 008f9f55
 * Naming: address-based
 */


void FUN_008f9f55(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != *(int *)(in_ECX + 0xc)) {
    iVar1 = *(int *)(in_ECX + 0xc);
  }
  FUN_008f9e3f(iVar1);
  FUN_008f99f9(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


