/*
 * Program: Battlefield 1942
 * Function: FUN_006d1af4
 * Entry: 006d1af4
 * Naming: address-based
 */


void FUN_006d1af4(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = 1000.0;
  if ((param_1 <= 1000.0) && (dVar3 = param_1, param_1 < -1000.0)) {
    dVar3 = -1000.0;
  }
  dVar4 = (double)_cos(dVar3);
  dVar3 = 1000.0;
  dVar4 = (double)(float)dVar4;
  if ((param_1 <= 1000.0) && (dVar3 = param_1, param_1 < -1000.0)) {
    dVar3 = -1000.0;
  }
  dVar3 = (double)_sin(dVar3);
  fVar1 = param_3[2];
  fVar2 = *param_3;
  *param_2 = (float)(dVar4 * (double)fVar2 - (double)(float)((double)(float)dVar3 * (double)fVar1));
  param_2[1] = 0.0;
  param_2[2] = (float)((double)(float)dVar3 * (double)fVar2 + (double)(float)(dVar4 * (double)fVar1)
                      );
  return;
}


