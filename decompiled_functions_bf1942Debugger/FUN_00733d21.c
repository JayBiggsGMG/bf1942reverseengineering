/*
 * Program: BF1942_r.exe
 * Function: FUN_00733d21
 * Entry: 00733d21
 * Naming: address-based
 */


void FUN_00733d21(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double *in_ECX;
  
  dVar1 = *in_ECX;
  dVar2 = param_2[1];
  dVar3 = in_ECX[1];
  dVar4 = *param_2;
  dVar5 = in_ECX[2];
  dVar6 = *param_2;
  dVar7 = param_2[2];
  dVar8 = *in_ECX;
  *param_1 = in_ECX[1] * param_2[2] - in_ECX[2] * param_2[1];
  param_1[1] = dVar5 * dVar6 - dVar7 * dVar8;
  param_1[2] = dVar1 * dVar2 - dVar3 * dVar4;
  return;
}


