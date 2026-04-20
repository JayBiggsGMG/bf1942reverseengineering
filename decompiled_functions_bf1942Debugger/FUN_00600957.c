/*
 * Program: BF1942_r.exe
 * Function: FUN_00600957
 * Entry: 00600957
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00600957(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  float10 fVar7;
  double dVar8;
  
  thunk_FUN_00428c37();
  fVar7 = (float10)thunk_FUN_004273e3();
  fVar1 = (float)fVar7;
  if ((float10)fVar1 == (float10)0.0) {
    return (float10)0.0;
  }
  fVar6 = 1.0 / fVar1;
  fVar3 = *in_ECX;
  fVar4 = in_ECX[1];
  fVar5 = in_ECX[2];
  if (fVar4 * fVar6 * param_1[1] + fVar3 * fVar6 * *param_1 + fVar5 * fVar6 * param_1[2] != 0.0) {
    fVar7 = (float10)FUN_004da9a9();
    fVar2 = (float)((float10)_DAT_00c4d050 * fVar7);
    dVar8 = fabs((double)fVar2);
    if (dVar8 < 45.0) {
      if (fVar2 < 0.0) {
        fVar7 = (float10)fVar2 + (float10)45.0;
      }
      else {
        fVar7 = (float10)45.0 - (float10)fVar2;
      }
      fVar7 = fVar7 * (float10)fVar2 * (float10)0.0019753086419753087;
      goto LAB_00600a64;
    }
  }
  fVar7 = (float10)0;
LAB_00600a64:
  return (fVar7 * (float10)0.75 +
         ((float10)(fVar4 * fVar6) * (float10)param_1[1] +
         (float10)(fVar3 * fVar6) * (float10)*param_1 +
         (float10)(fVar5 * fVar6) * (float10)param_1[2]) * (float10)0.25) * (float10)fVar1 *
         (float10)fVar1 * (float10)param_2 * (float10)0.0025;
}


