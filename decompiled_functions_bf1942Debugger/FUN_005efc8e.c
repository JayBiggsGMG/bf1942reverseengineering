/*
 * Program: BF1942_r.exe
 * Function: FUN_005efc8e
 * Entry: 005efc8e
 * Naming: address-based
 */


void FUN_005efc8e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x10) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = *param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_1[1];
  *(undefined4 *)(in_ECX + 0x24) = param_1[2];
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x44) = *param_1;
  *(undefined4 *)(in_ECX + 0x48) = param_1[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x28) = -*(float *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x3c) = -*(float *)(in_ECX + 0x5c);
  *(float *)(in_ECX + 0x40) = -*(float *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x5c);
  *(float *)(in_ECX + 0x54) = -*(float *)(in_ECX + 0x60);
  return;
}


