/*
 * Program: BF1942_r.exe
 * Function: FUN_0082443d
 * Entry: 0082443d
 * Naming: address-based
 */


int FUN_0082443d(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
  return *(int *)(iVar1 + 8) + 0x74;
}


