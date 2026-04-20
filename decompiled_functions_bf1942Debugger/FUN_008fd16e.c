/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd16e
 * Entry: 008fd16e
 * Naming: address-based
 */


void FUN_008fd16e(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bbc0e0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x41a00000;
  in_ECX[6] = 0x41a00000;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x3f800000;
  return;
}


