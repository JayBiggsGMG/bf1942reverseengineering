/*
 * Program: BF1942_r.exe
 * Function: FUN_004299dc
 * Entry: 004299dc
 * Naming: address-based
 */


void FUN_004299dc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x3f800000;
  return;
}


