/*
 * Program: BF1942_r.exe
 * Function: FUN_00927854
 * Entry: 00927854
 * Naming: address-based
 */


float10 FUN_00927854(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (1.1754944e-38 <= param_1) {
    fVar4 = (float10)param_1 * (float10)param_1;
    fVar5 = ABS(((float10)param_2 * (float10)param_2 - (float10)1.0) + fVar4);
    fVar1 = (float)fVar5;
    fVar5 = SQRT(fVar5);
    fVar6 = fVar5 * (float10)param_1 * (float10)2.0;
    fVar2 = (float)((((float10)fVar1 - fVar6) + fVar4) / (fVar6 + (float10)fVar1 + fVar4));
    fVar6 = (float10)1 - fVar4;
    fVar3 = (float)((fVar6 / (float10)param_1) * fVar5 * (float10)2.0);
    fVar4 = (((((float10)fVar1 - (float10)fVar3) +
              (float10)(float)fVar6 * (float10)(float)fVar6 * ((float10)1 / fVar4)) * (float10)fVar2
             ) / ((float10)(float)fVar6 * (float10)(float)fVar6 * ((float10)1 / fVar4) +
                  (float10)fVar3 + (float10)fVar1) + (float10)fVar2) * (float10)0.5;
    if ((float10)1.0 < fVar4) {
      fVar4 = (float10)1;
    }
    if (fVar4 < (float10)0.0) {
      fVar4 = (float10)0;
    }
  }
  else {
    fVar4 = (float10)1.0;
  }
  return fVar4;
}


