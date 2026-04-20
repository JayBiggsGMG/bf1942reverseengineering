/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a68d
 * Entry: 0082a68d
 * Naming: address-based
 */


undefined4 FUN_0082a68d(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(2);
  return *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4);
}


