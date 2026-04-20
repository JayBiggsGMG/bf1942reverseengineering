/*
 * Program: BF1942_r.exe
 * Function: FUN_004f73f4
 * Entry: 004f73f4
 * Naming: address-based
 */


void FUN_004f73f4(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_004f65ff();
  iVar1 = *(int *)(in_ECX + 0x84);
  if (iVar1 != 0) {
    FUN_0060328b();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0x84) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x80);
  if (iVar1 != 0) {
    FUN_0060328b();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0x80) = 0;
  }
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x28))(1);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x28))(1);
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))(1);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 != 0) {
    thunk_FUN_0051d07f();
    thunk_FUN_00494f3a(iVar1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x30);
  if (iVar1 != 0) {
    FUN_0051da46();
    thunk_FUN_00494f3a(iVar1);
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x28))(1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  FUN_004f733a();
  FUN_004f72d9();
  FUN_004f6767();
  return;
}


