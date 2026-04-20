/*
 * Program: BF1942_r.exe
 * Function: FUN_0086620d
 * Entry: 0086620d
 * Naming: address-based
 */


bool FUN_0086620d(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 4))();
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  }
  return *(float *)(*(int *)(in_ECX + 0xc) + 8) < *(float *)(*(int *)(in_ECX + 0x14) + 8);
}


