/*
 * Program: BF1942_r.exe
 * Function: FUN_00525f01
 * Entry: 00525f01
 * Naming: address-based
 */


void FUN_00525f01(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  in_ECX[2] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[3] = 0x3f800000;
  in_ECX[5] = 0x3c23d70a;
  in_ECX[4] = 0;
  return;
}


