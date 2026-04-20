/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff270
 * Entry: 005ff270
 * Naming: address-based
 */


undefined4 FUN_005ff270(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 8))(0x8c230);
  return CONCAT31((int3)(iVar1 - 0x260U >> 8),
                  *(undefined1 *)((-(uint)(iVar1 != 0) & iVar1 - 0x260U) + 0x5e4));
}


