/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0e0c
 * Entry: 004d0e0c
 * Naming: address-based
 */


void FUN_004d0e0c(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004d0cdc(in_EDX,*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 8),param_1,
                       &param_1);
  FUN_004d0d91((iVar1 - *(int *)(in_ECX + 0x14)) / *(int *)(in_ECX + 8));
  return;
}


