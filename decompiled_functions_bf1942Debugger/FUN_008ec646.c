/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec646
 * Entry: 008ec646
 * Naming: address-based
 */


void FUN_008ec646(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x4c))(param_1,0);
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
  return;
}


