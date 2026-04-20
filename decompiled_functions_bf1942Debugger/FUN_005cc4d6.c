/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc4d6
 * Entry: 005cc4d6
 * Naming: address-based
 */


void FUN_005cc4d6(float param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x250) = param_1 * 0.033333335;
  return;
}


