/*
 * Program: BF1942_r.exe
 * Function: FUN_009332bc
 * Entry: 009332bc
 * Naming: address-based
 */


void FUN_009332bc(uint param_1)

{
  float *in_ECX;
  
  *in_ECX = (float)(param_1 >> 0x10 & 0xff) * 0.003921569;
  in_ECX[1] = (float)(param_1 >> 8 & 0xff) * 0.003921569;
  in_ECX[2] = (float)(param_1 & 0xff) * 0.003921569;
  in_ECX[3] = (float)(param_1 >> 0x18) * 0.003921569;
  return;
}


