/*
 * Program: BF1942_r.exe
 * Function: FUN_007a79e5
 * Entry: 007a79e5
 * Naming: address-based
 */


void FUN_007a79e5(float param_1)

{
  int in_ECX;
  
  param_1 = param_1 + *(float *)(in_ECX + 0x2ac);
  *(float *)(in_ECX + 0x2ac) = param_1;
  if (4.0 < param_1 - *(float *)(in_ECX + 0x2b0)) {
    *(int *)(in_ECX + 0x2a8) = *(int *)(in_ECX + 0x2a8) + -1;
  }
  if (*(int *)(in_ECX + 0x2a8) < 1) {
    *(int *)(in_ECX + 0x2a8) = 0;
    *(undefined4 *)(in_ECX + 0x2ac) = 0;
  }
  return;
}


