/*
 * Program: BF1942_r.exe
 * Function: FUN_00736f39
 * Entry: 00736f39
 * Naming: address-based
 */


void FUN_00736f39(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float *in_EDX;
  float10 fVar6;
  float fVar7;
  
  fVar7 = *param_1 - *in_EDX;
  fVar1 = param_1[1] - in_EDX[1];
  fVar3 = param_1[2] - in_EDX[2];
  fVar4 = *in_ECX - *in_EDX;
  fVar5 = in_ECX[1] - in_EDX[1];
  fVar2 = in_ECX[2] - in_EDX[2];
  fVar6 = (float10)thunk_FUN_004273e3(fVar7 * fVar7 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar6 = (float10)(fVar4 * fVar7 + fVar5 * fVar1 + fVar2 * fVar3) / fVar6;
  *param_2 = (float)fVar6;
  if (fVar6 < (float10)0.0 == (fVar6 == (float10)0.0)) {
    if (fVar6 < (float10)1.0) {
      fVar7 = *in_ECX - ((float)((float10)fVar7 * fVar6) + *in_EDX);
      fVar2 = in_ECX[1] - ((float)((float10)fVar1 * fVar6) + in_EDX[1]);
      fVar1 = in_ECX[2] - ((float)((float10)fVar3 * fVar6) + in_EDX[2]);
    }
    else {
      fVar7 = *in_ECX - *param_1;
      fVar2 = in_ECX[1] - param_1[1];
      fVar1 = in_ECX[2] - param_1[2];
    }
    fVar7 = fVar7 * fVar7 + fVar2 * fVar2 + fVar1 * fVar1;
  }
  else {
    fVar7 = fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2;
  }
  thunk_FUN_004273e3(fVar7);
  return;
}


