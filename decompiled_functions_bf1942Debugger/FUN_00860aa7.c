/*
 * Program: BF1942_r.exe
 * Function: FUN_00860aa7
 * Entry: 00860aa7
 * Naming: address-based
 */


undefined4 FUN_00860aa7(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 4))();
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  }
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),
                  *(int *)(*(int *)(in_ECX + 0xc) + 8) < *(int *)(*(int *)(in_ECX + 0x14) + 8));
}


