/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bc9d
 * Entry: 0075bc9d
 * Naming: address-based
 */


void FUN_0075bc9d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x50));
  }
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 4))();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 4))();
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 4))();
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return;
}


