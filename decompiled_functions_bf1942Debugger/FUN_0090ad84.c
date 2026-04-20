/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ad84
 * Entry: 0090ad84
 * Naming: address-based
 */


int FUN_0090ad84(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x98))();
  return iVar1 - *(int *)(in_ECX + 0x10);
}


