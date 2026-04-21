// Function: FUN_00558600
// Address: 00558600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_00558600(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = param_5 * param_5;
  fVar9 = param_5 * fVar1;
  fVar11 = ((fVar9 + fVar9) - fVar1 * _DAT_008eaf04) + _DAT_008c53c8;
  fVar10 = fVar1 * _DAT_008eaf04 - (fVar9 + fVar9);
  param_5 = (fVar9 - (fVar1 + fVar1)) + param_5;
  fVar9 = fVar9 - fVar1;
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  *param_6 = fVar9 * *param_4 + fVar11 * *param_1 + fVar10 * *param_3 + param_5 * *param_2;
  param_6[1] = fVar11 * fVar7 + fVar10 * fVar5 + param_5 * fVar3 + fVar9 * fVar1;
  param_6[2] = fVar11 * fVar8 + fVar10 * fVar6 + param_5 * fVar4 + fVar9 * fVar2;
  return;
}


