/*
 * Program: BF1942_r.exe
 * Function: FUN_008c4173
 * Entry: 008c4173
 * Naming: address-based
 */


undefined4 FUN_008c4173(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
  return *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10c);
}


