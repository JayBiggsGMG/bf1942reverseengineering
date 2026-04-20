/*
 * Program: BF1942_r.exe
 * Function: FUN_00708289
 * Entry: 00708289
 * Naming: address-based
 */


void FUN_00708289(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float *in_EDX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar6 = (float10)FUN_00568715(param_1);
  fVar1 = in_EDX[2];
  fVar7 = (float10)thunk_FUN_0049a05d(param_1);
  fVar2 = *in_EDX;
  fVar5 = in_EDX[1];
  fVar8 = (float10)FUN_00568715(param_1);
  fVar3 = *in_EDX;
  fVar9 = (float10)thunk_FUN_0049a05d(param_1);
  fVar4 = in_EDX[2];
  in_ECX[1] = fVar5;
  in_ECX[2] = (float)((float10)(float)(fVar6 * (float10)fVar1) - fVar7 * (float10)fVar2);
  *in_ECX = (float)(fVar9 * (float10)fVar4 + (float10)(float)(fVar8 * (float10)fVar3));
  return;
}


