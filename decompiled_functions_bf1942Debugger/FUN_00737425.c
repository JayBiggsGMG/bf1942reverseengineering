/*
 * Program: BF1942_r.exe
 * Function: FUN_00737425
 * Entry: 00737425
 * Naming: address-based
 */


undefined4 FUN_00737425(undefined4 param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_14 [4];
  int local_10;
  
  iVar1 = thunk_FUN_00473733();
  FUN_0073733c(iVar1 + -1);
  uVar3 = 0;
  iVar1 = thunk_FUN_00473733();
  if (iVar1 != 0) {
    do {
      *(float *)(local_10 + uVar3 * 4) = param_2 * *(float *)(*(int *)(in_ECX + 4) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      uVar2 = thunk_FUN_00473733();
    } while (uVar3 < uVar2);
  }
  FUN_00737374(local_14);
  thunk_FUN_0048214e();
  return param_1;
}


