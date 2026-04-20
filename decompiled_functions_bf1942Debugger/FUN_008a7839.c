/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7839
 * Entry: 008a7839
 * Naming: address-based
 */


undefined4 FUN_008a7839(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 8) + param_1 * 4);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 5));
}


