/*
 * Program: BF1942_r.exe
 * Function: FUN_007adc7d
 * Entry: 007adc7d
 * Naming: address-based
 */


void FUN_007adc7d(int param_1)

{
  int in_ECX;
  
  *(float *)(*(int *)(in_ECX + 0x6c) + 0x20) = (float)param_1;
  *(float *)(*(int *)(in_ECX + 0x78) + 0x20) = (float)param_1;
  return;
}


