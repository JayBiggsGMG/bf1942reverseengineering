/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba2a8
 * Entry: 005ba2a8
 * Naming: address-based
 */


void FUN_005ba2a8(int param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x250) = param_2;
  *(undefined4 *)(in_ECX + 0x260) = param_3;
  *(float *)(in_ECX + 0x254) = 1.0 / param_2;
  *(float *)(in_ECX + 600) = (float)param_1;
  *(float *)(in_ECX + 0x25c) = (float)param_1;
  return;
}


