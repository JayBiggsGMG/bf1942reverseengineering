/*
 * Program: BF1942_r.exe
 * Function: FUN_007abc15
 * Entry: 007abc15
 * Naming: address-based
 */


void FUN_007abc15(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 int param_6)

{
  int in_ECX;
  
  FUN_007be1ed(param_1);
  if (param_2 <= 0.1) {
    if (param_3 <= 0.1) {
      param_2 = 0.0;
    }
    else {
      param_2 = param_3 / param_5;
    }
  }
  else {
    param_2 = param_2 / param_4;
  }
  if (param_6 == 1) {
    *(float *)(*(int *)(in_ECX + 0x14) + 8) = 1.0 - param_2;
  }
  else if (param_6 == 2) {
    *(float *)(*(int *)(in_ECX + 0x14) + 0xc) = 1.0 - param_2;
  }
  return;
}


