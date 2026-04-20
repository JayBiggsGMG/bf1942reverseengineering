/*
 * Program: BF1942_r.exe
 * Function: FUN_007b1149
 * Entry: 007b1149
 * Naming: address-based
 */


void FUN_007b1149(int param_1)

{
  int in_ECX;
  
  *(float *)(*(int *)(in_ECX + 0x84) + 0x20) = (float)param_1;
  return;
}


