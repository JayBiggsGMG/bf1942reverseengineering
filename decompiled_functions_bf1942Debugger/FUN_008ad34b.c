/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad34b
 * Entry: 008ad34b
 * Naming: address-based
 */


void FUN_008ad34b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[1] = 0xffffffff;
  in_ECX[3] = 1;
  return;
}


