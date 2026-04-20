/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f5df
 * Entry: 0096f5df
 * Naming: address-based
 */


void FUN_0096f5df(float param_1)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x28) != param_1) {
    *(float *)(in_ECX + 0x28) = param_1;
    param_1 = 2.8026e-45;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


