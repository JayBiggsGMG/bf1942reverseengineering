/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe3d6
 * Entry: 005fe3d6
 * Naming: address-based
 */


void FUN_005fe3d6(float *param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x30) = *param_1 + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = param_1[1] + *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = param_1[2] + *(float *)(in_ECX + 0x38);
  return;
}


