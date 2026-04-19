// Function: FUN_007eda40
// Address: 007eda40


void __thiscall FUN_007eda40(float *param_1,float *param_2,float *param_3,float param_4)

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
  
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar5 = param_3[1];
  fVar6 = param_2[1];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (fVar5 - fVar6) * param_4 + fVar4;
  param_1[2] = (fVar2 - fVar3) * param_4 + fVar1;
  fVar1 = param_3[6];
  fVar2 = param_2[6];
  fVar3 = param_2[6];
  fVar4 = param_3[5];
  fVar5 = param_2[5];
  fVar6 = param_2[5];
  fVar7 = param_3[4];
  fVar8 = param_2[4];
  fVar9 = param_2[4];
  param_1[3] = (param_3[3] - param_2[3]) * param_4 + param_2[3];
  param_1[4] = (fVar7 - fVar8) * param_4 + fVar9;
  param_1[5] = (fVar4 - fVar5) * param_4 + fVar6;
  param_1[6] = (fVar1 - fVar2) * param_4 + fVar3;
  return;
}


