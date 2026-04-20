/*
 * Program: BF1942_r.exe
 * Function: FUN_009064ce
 * Entry: 009064ce
 * Naming: address-based
 */


void FUN_009064ce(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *in_ECX = &PTR_FUN_00bbf3f8;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  return;
}


