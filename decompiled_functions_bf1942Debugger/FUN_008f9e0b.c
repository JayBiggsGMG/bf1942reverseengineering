/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9e0b
 * Entry: 008f9e0b
 * Naming: address-based
 */


void FUN_008f9e0b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    FUN_008f9e0b();
    thunk_FUN_00494f3a(iVar1);
  }
  return;
}


