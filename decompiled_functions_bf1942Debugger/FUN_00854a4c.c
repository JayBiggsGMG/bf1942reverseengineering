/*
 * Program: BF1942_r.exe
 * Function: FUN_00854a4c
 * Entry: 00854a4c
 * Naming: address-based
 */


undefined4 FUN_00854a4c(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  return *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
}


