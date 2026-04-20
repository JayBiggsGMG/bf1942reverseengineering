/*
 * Program: BF1942_r.exe
 * Function: FUN_00970bf2
 * Entry: 00970bf2
 * Naming: address-based
 */


void FUN_00970bf2(float param_1)

{
  int in_ECX;
  
  if (param_1 != *(float *)(in_ECX + 0x98)) {
    *(float *)(in_ECX + 0x98) = param_1;
    param_1 = 8.40779e-45;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


