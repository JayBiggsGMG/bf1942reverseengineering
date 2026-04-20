/*
 * Program: BF1942_r.exe
 * Function: FUN_00767791
 * Entry: 00767791
 * Naming: address-based
 */


double * FUN_00767791(double *param_1)

{
  double *in_ECX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  
  dVar4 = param_1[5] + *param_1 + param_1[10];
  if (dVar4 <= 0.0) {
    uVar3 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar3 * 5] < param_1[10]) {
      uVar3 = 2;
    }
    uVar1 = (uVar3 + 1) % 3;
    uVar2 = (uVar1 + 1) % 3;
    dVar4 = sqrt((param_1[uVar3 * 5] - (param_1[uVar2 * 5] + param_1[uVar1 * 5])) + 1.0);
    in_ECX[uVar3] = dVar4 * 0.5;
    dVar4 = 0.5 / dVar4;
    in_ECX[3] = (param_1[uVar2 + uVar1 * 4] - param_1[uVar1 + uVar2 * 4]) * dVar4;
    in_ECX[uVar1] = (param_1[uVar1 + uVar3 * 4] + param_1[uVar3 + uVar1 * 4]) * dVar4;
    in_ECX[uVar2] = (param_1[uVar2 + uVar3 * 4] + param_1[uVar3 + uVar2 * 4]) * dVar4;
  }
  else {
    dVar4 = sqrt(dVar4 + 1.0);
    in_ECX[3] = dVar4 * 0.5;
    dVar4 = 0.5 / dVar4;
    *in_ECX = (param_1[6] - param_1[9]) * dVar4;
    in_ECX[1] = (param_1[8] - param_1[2]) * dVar4;
    in_ECX[2] = (param_1[1] - param_1[4]) * dVar4;
  }
  return in_ECX;
}


