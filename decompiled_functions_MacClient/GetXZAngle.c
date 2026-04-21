/*
 * Program: Battlefield 1942
 * Function: GetXZAngle
 * Entry: 00012464
 * Naming: semantic
 */


/* GetXZAngle(vector3) */

double GetXZAngle(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  double in_f31;
  float local_30;
  float local_2c;
  float local_28;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  iVar4 = GetXZQuadrant(&local_30);
  fVar2 = -*param_1;
  fVar1 = -param_1[2];
  param_1[2] = fVar1;
  *param_1 = fVar2;
  dVar5 = (double)_sqrt((double)(fVar1 * fVar1 + fVar2 * fVar2 + param_1[1] * param_1[1]));
  fVar1 = 0.0;
  if (0.0 < (float)dVar5) {
    fVar1 = 1.0 / (float)dVar5;
  }
  fVar2 = *param_1 * fVar1;
  fVar3 = param_1[2] * fVar1;
  *param_1 = fVar2;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = fVar3;
  if ((fVar2 == 0.0) || (fVar3 == 0.0)) {
    in_f31 = 0.0;
  }
  else {
    dVar5 = (double)(fVar3 / fVar2);
    if (iVar4 == 3) {
      dVar5 = (double)_atan(dVar5);
      in_f31 = (double)((float)dVar5 + 3.1415927);
    }
    else if (iVar4 < 3) {
      if (iVar4 == 1) {
        dVar5 = (double)_atan(dVar5);
        in_f31 = (double)(float)dVar5;
      }
      else if (0 < iVar4) {
        dVar5 = (double)_atan(dVar5);
        in_f31 = (double)((float)dVar5 + 3.1415927);
      }
    }
    else if (iVar4 < 5) {
      dVar5 = (double)_atan(dVar5);
      in_f31 = (double)((float)dVar5 + 6.2831855);
    }
  }
  return in_f31;
}


