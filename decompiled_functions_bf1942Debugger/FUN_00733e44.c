/*
 * Program: BF1942_r.exe
 * Function: FUN_00733e44
 * Entry: 00733e44
 * Naming: address-based
 */


double * FUN_00733e44(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *in_ECX;
  
  if ((in_ECX[3] == 1.0) && (param_2[3] == 1.0)) {
    dVar1 = in_ECX[2];
    dVar2 = param_2[2];
    dVar3 = in_ECX[1];
    dVar4 = param_2[1];
    *param_1 = *in_ECX - *param_2;
    param_1[1] = dVar3 - dVar4;
    param_1[2] = dVar1 - dVar2;
  }
  else {
    FUN_007675a6(param_1,param_2);
  }
  return param_1;
}


