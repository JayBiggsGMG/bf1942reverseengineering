/*
 * Program: BF1942_r.exe
 * Function: FUN_0069fdff
 * Entry: 0069fdff
 * Naming: address-based
 */


undefined4 FUN_0069fdff(float *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*param_1 - *(float *)(in_ECX + 8)) * *(float *)(in_ECX + 0x14) +
      (param_1[1] - *(float *)(in_ECX + 0xc)) * *(float *)(in_ECX + 0x18) +
      (param_1[2] - *(float *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0x1c) < 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


