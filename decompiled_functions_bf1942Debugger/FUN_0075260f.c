/*
 * Program: BF1942_r.exe
 * Function: FUN_0075260f
 * Entry: 0075260f
 * Naming: address-based
 */


float10 FUN_0075260f(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  int in_ECX;
  float10 fVar8;
  
  pfVar6 = *(float **)(in_ECX + 0x9c);
  fVar1 = *param_1;
  fVar2 = pfVar6[0xc];
  fVar3 = param_1[2];
  fVar7 = *pfVar6;
  fVar4 = pfVar6[0xe];
  fVar5 = pfVar6[2];
  FUN_0070d050();
  fVar8 = (float10)0.25 -
          ((float10)(fVar1 - fVar2) * (float10)*(float *)(in_ECX + 0x178) +
          (float10)(fVar3 - fVar4) * (float10)*(float *)(in_ECX + 0x17c)) * (float10)0.249975;
  if (fVar7 * (fVar1 - fVar2) + (fVar3 - fVar4) * fVar5 < 0.0) {
    fVar8 = (float10)1 - fVar8;
  }
  return fVar8;
}


