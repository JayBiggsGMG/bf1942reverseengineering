/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1c68
 * Entry: 008e1c68
 * Naming: address-based
 */


void FUN_008e1c68(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    thunk_FUN_007efff5();
    thunk_FUN_00494f3a(iVar1);
  }
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(0);
  uVar2 = FUN_008e1a8f();
  *(undefined4 *)(in_ECX + 8) = uVar2;
  return;
}


