/*
 * Program: BF1942_r.exe
 * Function: FUN_00898ff8
 * Entry: 00898ff8
 * Naming: address-based
 */


int FUN_00898ff8(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0089899f();
  return iVar1 - *(int *)(in_ECX + 0x60);
}


