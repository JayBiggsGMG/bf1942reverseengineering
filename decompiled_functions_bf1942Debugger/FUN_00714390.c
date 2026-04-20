/*
 * Program: BF1942_r.exe
 * Function: FUN_00714390
 * Entry: 00714390
 * Naming: address-based
 */


void FUN_00714390(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_0071337d(3);
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 4))();
  }
  thunk_FUN_00417ee8(in_ECX + 0x48,4,2,&LAB_00403f8a);
  thunk_FUN_00417ee8(in_ECX + 0x40,4,2,&LAB_006daf19);
  if (*(int **)(in_ECX + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3c) + 4))();
  }
  FUN_00713ee1();
  return;
}


