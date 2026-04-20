/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcbfb
 * Entry: 008fcbfb
 * Naming: address-based
 */


void FUN_008fcbfb(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00bbbf38;
  in_ECX[3] = 0x42c80000;
  return;
}


