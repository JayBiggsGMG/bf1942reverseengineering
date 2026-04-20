/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6813
 * Entry: 007a6813
 * Naming: address-based
 */


void FUN_007a6813(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  FUN_007a621d();
  thunk_FUN_0047fdc3();
  FUN_007a621d();
  DAT_00d16f88 = in_ECX;
  return;
}


