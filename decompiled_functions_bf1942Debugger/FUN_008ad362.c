/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad362
 * Entry: 008ad362
 * Naming: address-based
 */


void FUN_008ad362(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffffffff;
  *in_ECX = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 1;
  return;
}


