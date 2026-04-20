/*
 * Program: BF1942_r.exe
 * Function: FUN_007abbd1
 * Entry: 007abbd1
 * Naming: address-based
 */


undefined4 FUN_007abbd1(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))();
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
  (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
  return 1;
}


