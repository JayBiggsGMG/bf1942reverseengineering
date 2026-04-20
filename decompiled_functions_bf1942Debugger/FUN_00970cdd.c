/*
 * Program: BF1942_r.exe
 * Function: FUN_00970cdd
 * Entry: 00970cdd
 * Naming: address-based
 */


void FUN_00970cdd(float param_1)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xb4) != param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
    if (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0)) {
      FUN_00568702(param_1);
    }
    else {
      param_1 = 0.0;
    }
    *(float *)(in_ECX + 0xb4) = param_1;
    param_1 = 1.4013e-44;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


