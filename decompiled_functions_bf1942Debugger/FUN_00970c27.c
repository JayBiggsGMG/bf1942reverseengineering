/*
 * Program: BF1942_r.exe
 * Function: FUN_00970c27
 * Entry: 00970c27
 * Naming: address-based
 */


void FUN_00970c27(float param_1)

{
  int in_ECX;
  
  if (param_1 != *(float *)(in_ECX + 0x9c)) {
    *(float *)(in_ECX + 0x9c) = param_1;
    param_1 = 9.80909e-45;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


