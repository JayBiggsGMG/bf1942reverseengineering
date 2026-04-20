/*
 * Program: BF1942_r.exe
 * Function: FUN_00767619
 * Entry: 00767619
 * Naming: address-based
 */


void FUN_00767619(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double local_24;
  double local_1c;
  double local_14;
  
  FUN_00767571(&local_24);
  dVar1 = param_2[2];
  dVar2 = param_2[1];
  *param_1 = local_24 - *param_2;
  param_1[1] = local_1c - dVar2;
  param_1[2] = local_14 - dVar1;
  param_1[3] = 1.0;
  return;
}


