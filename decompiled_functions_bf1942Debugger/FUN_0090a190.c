/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a190
 * Entry: 0090a190
 * Naming: address-based
 */


void FUN_0090a190(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc0120;
  FUN_00909f9e();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


