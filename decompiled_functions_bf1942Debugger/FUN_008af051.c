/*
 * Program: BF1942_r.exe
 * Function: FUN_008af051
 * Entry: 008af051
 * Naming: address-based
 */


void FUN_008af051(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb0900;
  thunk_FUN_00494f3a(in_ECX[4]);
  *in_ECX = &PTR_LAB_00bb08b0;
  return;
}


