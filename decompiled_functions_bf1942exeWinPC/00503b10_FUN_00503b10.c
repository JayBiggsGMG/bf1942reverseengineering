// Function: FUN_00503b10
// Address: 00503b10


void __thiscall FUN_00503b10(float *param_1,float *param_2)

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
  
  fVar7 = *param_2;
  fVar1 = param_1[2];
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar2 = param_1[6];
  fVar3 = param_1[10];
  fVar4 = param_1[1];
  fVar5 = param_1[5];
  fVar6 = param_1[9];
  *param_2 = fVar7 * *param_1 + fVar9 * param_1[8] + fVar8 * param_1[4];
  param_2[1] = fVar9 * fVar6 + fVar8 * fVar5 + fVar7 * fVar4;
  param_2[2] = fVar9 * fVar3 + fVar8 * fVar2 + fVar7 * fVar1;
  return;
}


