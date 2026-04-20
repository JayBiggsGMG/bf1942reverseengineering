/*
 * Program: BF1942_r.exe
 * Function: FUN_008683be
 * Entry: 008683be
 * Naming: address-based
 */


void FUN_008683be(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab3dc;
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[0xc]);
  FUN_00868329();
  FUN_008b33fd();
  return;
}


