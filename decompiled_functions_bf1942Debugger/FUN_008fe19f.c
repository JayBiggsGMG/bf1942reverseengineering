/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe19f
 * Entry: 008fe19f
 * Naming: address-based
 */


void FUN_008fe19f(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[7] = 0;
  in_ECX[2] = 0;
  in_ECX[8] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbc7b0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  return;
}


