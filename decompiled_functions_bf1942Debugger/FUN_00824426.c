/*
 * Program: BF1942_r.exe
 * Function: FUN_00824426
 * Entry: 00824426
 * Naming: address-based
 */


int FUN_00824426(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
  return *(int *)(iVar1 + 8) + 0x68;
}


