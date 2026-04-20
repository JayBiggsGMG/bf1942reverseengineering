/*
 * Program: BF1942_r.exe
 * Function: FUN_00833d65
 * Entry: 00833d65
 * Naming: address-based
 */


undefined4 FUN_00833d65(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  return CONCAT31((int3)((uint)*(int *)(iVar1 + 8) >> 8),*(undefined1 *)(*(int *)(iVar1 + 8) + 0x16)
                 );
}


