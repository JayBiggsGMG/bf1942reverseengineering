/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3e86
 * Entry: 006a3e86
 * Naming: address-based
 */


void FUN_006a3e86(float *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  
  fVar7 = 1.0 - param_3;
  iVar8 = param_2 * 4;
  param_2 = param_2 * 4;
  fVar1 = *(float *)(iVar8 + 0x4fc + in_ECX);
  fVar2 = *(float *)(param_2 + 0x500 + in_ECX);
  fVar3 = *(float *)(iVar8 + 0x354 + in_ECX);
  fVar4 = *(float *)(param_2 + 0x358 + in_ECX);
  fVar5 = *(float *)(iVar8 + 0x1ac + in_ECX);
  fVar6 = *(float *)(param_2 + 0x1b0 + in_ECX);
  *param_1 = param_3 * *(float *)(param_2 + 8 + in_ECX) + fVar7 * *(float *)(iVar8 + 4 + in_ECX);
  param_1[1] = param_3 * fVar6 + fVar7 * fVar5;
  param_1[2] = param_3 * fVar4 + fVar7 * fVar3;
  param_1[3] = param_3 * fVar2 + fVar7 * fVar1;
  return;
}


