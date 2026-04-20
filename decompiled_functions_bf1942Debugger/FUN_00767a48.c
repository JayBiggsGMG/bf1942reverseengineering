/*
 * Program: BF1942_r.exe
 * Function: FUN_00767a48
 * Entry: 00767a48
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00767a48(double *param_1,double param_2)

{
  char cVar1;
  double *in_ECX;
  double dVar2;
  double dVar3;
  
  dVar3 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (dVar3 < 1e-10 == (dVar3 == 1e-10)) {
    dVar2 = cos(param_2 * 0.5);
    in_ECX[3] = dVar2;
    dVar2 = sin(param_2 * 0.5);
    cVar1 = FUN_00767650(dVar3,0x3ff0000000000000,0x3ddb7cdfd9d7bdbb);
    if (cVar1 == '\0') {
      dVar3 = sqrt(dVar3);
      dVar2 = dVar2 / dVar3;
    }
    *in_ECX = dVar2 * *param_1;
    in_ECX[1] = dVar2 * param_1[1];
    dVar2 = dVar2 * param_1[2];
  }
  else {
    in_ECX[3] = _DAT_00bfe880;
    *in_ECX = _DAT_00bfe868;
    in_ECX[1] = _DAT_00bfe870;
    dVar2 = _DAT_00bfe878;
  }
  in_ECX[2] = dVar2;
  return;
}


