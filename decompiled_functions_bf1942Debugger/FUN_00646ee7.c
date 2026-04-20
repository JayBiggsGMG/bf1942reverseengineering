/*
 * Program: BF1942_r.exe
 * Function: FUN_00646ee7
 * Entry: 00646ee7
 * Naming: address-based
 */


void FUN_00646ee7(undefined4 param_1)

{
  int in_ECX;
  int extraout_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  while (iVar1 != 0) {
    FUN_00646bf1(param_1);
    iVar1 = *(int *)(extraout_ECX + 0x9c);
  }
  return;
}


