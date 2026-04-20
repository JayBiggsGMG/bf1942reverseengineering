/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a654
 * Entry: 0082a654
 * Naming: address-based
 */


undefined4 FUN_0082a654(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  return *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10);
}


