/*
 * Program: BF1942_r.exe
 * Function: FUN_00496af8
 * Entry: 00496af8
 * Naming: address-based
 */


int FUN_00496af8(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf4) + 1;
  *(int *)(in_ECX + 0xf4) = iVar1 % 3;
  return iVar1 / 3;
}


