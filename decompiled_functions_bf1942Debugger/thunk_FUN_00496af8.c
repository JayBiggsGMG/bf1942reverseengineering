/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496af8
 * Entry: 0040b60e
 * Naming: address-based
 */


int thunk_FUN_00496af8(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf4) + 1;
  *(int *)(in_ECX + 0xf4) = iVar1 % 3;
  return iVar1 / 3;
}


