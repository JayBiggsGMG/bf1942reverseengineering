/*
 * Program: BF1942_r.exe
 * Function: FUN_008984b5
 * Entry: 008984b5
 * Naming: address-based
 */


void FUN_008984b5(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  int in_ECX;
  
  dVar1 = *param_1;
  if (*param_1 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(in_ECX + 0xac) = dVar1;
  dVar1 = *param_2;
  if (*param_2 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(in_ECX + 0xb4) = dVar1;
  dVar1 = *param_3;
  if (*param_3 < 0.0) {
    dVar1 = -dVar1;
  }
  *(double *)(in_ECX + 0xbc) = dVar1;
  return;
}


