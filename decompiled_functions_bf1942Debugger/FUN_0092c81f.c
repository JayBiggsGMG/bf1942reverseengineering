/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c81f
 * Entry: 0092c81f
 * Naming: address-based
 */


void FUN_0092c81f(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) != 0) && (*(int *)(in_ECX + 0x38) != 0)) {
    thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
  }
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(in_ECX + 0x3c) != 0)) {
    thunk_FUN_00494f3a(*(int *)(in_ECX + 8));
  }
  iVar1 = *(int *)(in_ECX + 0x4c);
  if (iVar1 != 0) {
    FUN_0092c81f();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = *(int *)(in_ECX + 0x50);
  if (iVar1 != 0) {
    FUN_0092c81f();
    thunk_FUN_00494f3a(iVar1);
  }
  return;
}


