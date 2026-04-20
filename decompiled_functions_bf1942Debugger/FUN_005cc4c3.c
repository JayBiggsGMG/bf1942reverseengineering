/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc4c3
 * Entry: 005cc4c3
 * Naming: address-based
 */


void FUN_005cc4c3(float param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x24c) = param_1 * 0.033333335;
  return;
}


