/*
 * Program: BF1942_r.exe
 * Function: FUN_00920cc7
 * Entry: 00920cc7
 * Naming: address-based
 */


void FUN_00920cc7(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc1b34;
  FUN_0092105a();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


