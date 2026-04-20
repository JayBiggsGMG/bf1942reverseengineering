/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff291
 * Entry: 005ff291
 * Naming: address-based
 */


undefined4 FUN_005ff291(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 8))(0x8c230);
  return *(undefined4 *)((-(uint)(iVar1 != 0) & iVar1 - 0x260U) + 0x5e0);
}


