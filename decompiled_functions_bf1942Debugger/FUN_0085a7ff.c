/*
 * Program: BF1942_r.exe
 * Function: FUN_0085a7ff
 * Entry: 0085a7ff
 * Naming: address-based
 */


undefined4 FUN_0085a7ff(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(2);
  return CONCAT31((int3)((uint)*(int *)(iVar1 + 0x14) >> 8),
                  *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x30));
}


