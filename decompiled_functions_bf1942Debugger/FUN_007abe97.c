/*
 * Program: BF1942_r.exe
 * Function: FUN_007abe97
 * Entry: 007abe97
 * Naming: address-based
 */


void FUN_007abe97(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0xad) = 0;
  FUN_007bd96a();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x30) = 0;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))();
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))();
  (**(code **)(**(int **)(DAT_00d0a410 + 0x24) + 0x10))();
  *(undefined4 *)(DAT_00c1de90 + 0x650) = 0;
  *(undefined4 *)(DAT_00c1de90 + 0x678) = 0;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))();
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x18) = 0x4479c000;
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x1c) = 0x4479c000;
  (**(code **)(**(int **)(in_ECX + 0x1c) + 0x14))();
  *(undefined4 *)(*(int *)(DAT_00c1de90 + 0x6e4) + 0x11c) = 0;
  return;
}


