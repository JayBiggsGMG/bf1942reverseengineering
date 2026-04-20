/*
 * Program: BF1942_r.exe
 * Function: FUN_0085e17c
 * Entry: 0085e17c
 * Naming: address-based
 */


void FUN_0085e17c(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab0f0;
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[0xc]);
  iVar1 = in_ECX[0x12];
  if (iVar1 != 0) {
    FUN_008bb75e();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0085e0e7();
  FUN_008b33fd();
  return;
}


