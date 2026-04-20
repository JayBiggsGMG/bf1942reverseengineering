/*
 * Program: BF1942_r.exe
 * Function: FUN_008d30fe
 * Entry: 008d30fe
 * Naming: address-based
 */


undefined2 FUN_008d30fe(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  double dVar3;
  
  fVar1 = *in_ECX * *in_EDX + in_EDX[1] * in_ECX[1];
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar1 * fVar1 - ((in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX) - param_1 * param_1) * 4.0;
  if (0.0 < fVar2) {
    dVar3 = sqrt((double)fVar2);
    fVar2 = ((float)dVar3 - fVar1) * 0.5;
    *param_3 = fVar2;
    if (0.0 < fVar2) {
      *param_2 = (-fVar1 - (float)dVar3) * 0.5;
      return 1;
    }
  }
  return 0;
}


