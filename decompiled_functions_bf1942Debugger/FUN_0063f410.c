/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f410
 * Entry: 0063f410
 * Naming: address-based
 */


void FUN_0063f410(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = *param_1;
  *(undefined4 *)(in_ECX + 0x28) = param_1[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[2];
  while (*(float *)(in_ECX + 0x28) < 0.8) {
    *(undefined4 *)(in_ECX + 0x28) = 0x3f51eb85;
    thunk_FUN_0042be2c();
  }
  return;
}


