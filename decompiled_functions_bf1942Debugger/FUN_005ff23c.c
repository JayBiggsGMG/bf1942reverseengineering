/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff23c
 * Entry: 005ff23c
 * Naming: address-based
 */


undefined4 FUN_005ff23c(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 8))(0x8c230);
  if (0.0 < *(float *)((-(uint)(iVar1 != 0) & iVar1 - 0x260U) + 0x5d8)) {
    return 1;
  }
  return 0;
}


