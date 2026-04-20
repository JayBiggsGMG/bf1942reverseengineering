/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb078
 * Entry: 008cb078
 * Naming: address-based
 */


void FUN_008cb078(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    FUN_006a07c6();
    thunk_FUN_00494f3a(iVar1);
  }
  (**(code **)(**(int **)(in_ECX + 0xc) + 4))();
  thunk_FUN_00494f3a();
  return;
}


