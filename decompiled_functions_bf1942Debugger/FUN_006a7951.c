/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7951
 * Entry: 006a7951
 * Naming: address-based
 */


void FUN_006a7951(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006a7531(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x4c) = param_2;
    FUN_00730f57(in_ECX + 0x40);
  }
  return;
}


