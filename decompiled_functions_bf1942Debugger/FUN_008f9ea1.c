/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9ea1
 * Entry: 008f9ea1
 * Naming: address-based
 */


void FUN_008f9ea1(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_008f9e0b();
    thunk_FUN_00494f3a(iVar1);
  }
  *in_ECX = 0;
  return;
}


