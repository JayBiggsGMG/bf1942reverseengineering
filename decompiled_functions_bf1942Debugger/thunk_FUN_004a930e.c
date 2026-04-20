/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a930e
 * Entry: 00401802
 * Naming: address-based
 */


void thunk_FUN_004a930e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = *param_1;
  *(undefined4 *)(in_ECX + 0x2c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x30) = param_1[2];
  *(undefined4 *)(in_ECX + 0x34) = param_1[3];
  *(undefined4 *)(in_ECX + 0x44) = *param_1;
  *(undefined4 *)(in_ECX + 0x48) = param_1[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x50) = param_1[3];
  *(undefined4 *)(in_ECX + 0x60) = *param_1;
  *(undefined4 *)(in_ECX + 100) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = param_1[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x7c) = *param_1;
  *(undefined4 *)(in_ECX + 0x80) = param_1[1];
  *(undefined4 *)(in_ECX + 0x84) = param_1[2];
  *(undefined4 *)(in_ECX + 0x88) = param_1[3];
  return;
}


