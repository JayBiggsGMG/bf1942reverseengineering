/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec43d
 * Entry: 005ec43d
 * Naming: address-based
 */


void FUN_005ec43d(float *param_1,float param_2,float param_3)

{
  int in_ECX;
  
  if (param_2 <= *param_1) {
    param_2 = 1.0 - (*param_1 - param_2) / param_2;
  }
  else {
    param_2 = *param_1 / param_2;
  }
  if (param_3 <= param_1[1]) {
    param_3 = 1.0 - (param_1[1] - param_3) / param_3;
  }
  else {
    param_3 = param_1[1] / param_3;
  }
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  if (param_2 < param_3) {
    param_3 = param_2;
  }
  *(float *)(in_ECX + 0x2c) = param_3;
  return;
}


