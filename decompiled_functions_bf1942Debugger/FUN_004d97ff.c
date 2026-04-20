/*
 * Program: BF1942_r.exe
 * Function: FUN_004d97ff
 * Entry: 004d97ff
 * Naming: address-based
 */


void FUN_004d97ff(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x9c);
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    *(int *)(in_ECX + 0x9c) = 0;
  }
  if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x94) + 0x10))();
    if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x94) + 0x9c))(1);
    }
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  FUN_00796693();
  return;
}


