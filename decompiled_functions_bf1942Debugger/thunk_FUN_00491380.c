/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491380
 * Entry: 00405a24
 * Naming: address-based
 */


void thunk_FUN_00491380(float param_1)

{
  int in_ECX;
  
  if (param_1 == 0.0) {
    *(undefined4 *)(in_ECX + 0x40) = 0x7f7fffff;
  }
  else {
    *(float *)(in_ECX + 0x40) = 1.0 / param_1;
  }
  return;
}


