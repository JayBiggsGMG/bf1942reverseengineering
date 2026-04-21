// Function: FUN_00461690
// Address: 00461690


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00461690(float *param_1,float *param_2)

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
  
  fVar3 = _DAT_008d5a38 /
          (param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  fVar8 = fVar3 * param_1[1];
  fVar9 = fVar3 * param_1[2];
  fVar10 = fVar3 * *param_1 * param_1[3];
  fVar1 = param_1[3];
  fVar2 = param_1[3];
  fVar11 = fVar3 * *param_1 * *param_1;
  fVar3 = *param_1;
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  *param_2 = _DAT_008c53c8 - (fVar8 * fVar5 + fVar9 * fVar7);
  param_2[4] = fVar8 * fVar3 + fVar9 * fVar2;
  param_2[8] = fVar9 * fVar4 - fVar8 * fVar1;
  param_2[1] = fVar8 * fVar3 - fVar9 * fVar2;
  param_2[5] = _DAT_008c53c8 - (fVar9 * fVar7 + fVar11);
  param_2[9] = fVar9 * fVar6 + fVar10;
  param_2[2] = fVar9 * fVar4 + fVar8 * fVar1;
  param_2[6] = fVar9 * fVar6 - fVar10;
  param_2[10] = _DAT_008c53c8 - (fVar8 * fVar5 + fVar11);
  param_2[0xe] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xf] = 1.0;
  param_2[0xb] = 0.0;
  param_2[7] = 0.0;
  param_2[3] = 0.0;
  return;
}


