// Function: thunk_FUN_008130cf
// Address: 008138c0


void thunk_FUN_008130cf(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00838780();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_LAB_00948bc4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_008121cc();
  if (extraout_ECX[0x41b] != 0) {
    FUN_0045bb60(extraout_ECX[0x41b]);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0080e631();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


