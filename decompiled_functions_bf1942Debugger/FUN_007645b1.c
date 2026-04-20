/*
 * Program: BF1942_r.exe
 * Function: FUN_007645b1
 * Entry: 007645b1
 * Naming: address-based
 */


void FUN_007645b1(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x5c) = param_1;
  *(undefined4 *)(in_ECX + 0x60) = param_2;
  if (*(char *)(in_ECX + 0x71) != '\0') {
    if (*(char *)(in_ECX + 0x4c) != '\0') {
      FUN_0076414e(in_ECX + 0x50,
                   (*(float *)(in_ECX + 100) - param_1) * *(float *)(in_ECX + 0x6c) * 40.0,param_4);
    }
    if (*(char *)(in_ECX + 0x4d) != '\0') {
      FUN_007641ca(param_3,param_4,param_5);
    }
  }
  return;
}


