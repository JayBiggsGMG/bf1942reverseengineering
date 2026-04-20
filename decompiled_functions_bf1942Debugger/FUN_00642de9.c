/*
 * Program: BF1942_r.exe
 * Function: FUN_00642de9
 * Entry: 00642de9
 * Naming: address-based
 */


void FUN_00642de9(byte param_1)

{
  undefined4 *in_ECX;
  
  CloseHandle((HANDLE)*in_ECX);
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


