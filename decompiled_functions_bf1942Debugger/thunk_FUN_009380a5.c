/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_009380a5
 * Entry: 009388b2
 * Naming: address-based
 */


void thunk_FUN_009380a5(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00922500();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_LAB_00bc7ef8;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00936dc4();
  if (extraout_ECX[0x41b] != 0) {
    thunk_FUN_00494f3a(extraout_ECX[0x41b]);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00932fac();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


