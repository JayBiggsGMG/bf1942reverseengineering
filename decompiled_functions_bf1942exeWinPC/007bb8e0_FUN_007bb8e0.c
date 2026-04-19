// Function: FUN_007bb8e0
// Address: 007bb8e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007bb8e0(float *param_1,float *param_2,float *param_3,float param_4)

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
  
  fVar1 = param_1[2];
  if (*param_1 == _DAT_008c41ac) {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    fVar3 = param_4 * param_1[3];
    fVar2 = param_2[1];
    param_2[1] = fVar3 * fVar2;
    fVar5 = param_4 * param_4 * _DAT_008c4220;
    fVar4 = fVar5 * _DAT_008c41ac;
    *param_2 = fVar3 * *param_2 + fVar4;
    param_2[1] = fVar3 * fVar2 + fVar1 * fVar5;
    param_2[2] = fVar3 * param_2[2] + fVar4;
    return;
  }
  fVar2 = param_1[3];
  fVar4 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar3 = *param_1;
  fVar8 = fVar4 * fVar2 * fVar3;
  *param_2 = fVar8;
  fVar1 = fVar5 * fVar2 * fVar3 + fVar1;
  param_2[1] = fVar1;
  fVar3 = fVar2 * fVar6 * fVar3;
  param_2[2] = fVar3;
  fVar9 = _DAT_008c4220 / (_DAT_008c53c8 - *param_1);
  fVar8 = fVar8 * fVar9;
  *param_2 = fVar8;
  fVar1 = fVar1 * fVar9;
  param_2[1] = fVar1;
  fVar7 = param_4 * param_4;
  param_2[2] = fVar3 * fVar7 * fVar9;
  *param_2 = fVar8 * fVar7 + fVar4 * fVar2 * param_4;
  param_2[1] = fVar1 * fVar7 + fVar5 * fVar2 * param_4;
  param_2[2] = fVar2 * fVar6 * param_4 + param_2[2];
  return;
}


