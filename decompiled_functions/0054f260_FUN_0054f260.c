// Function: FUN_0054f260
// Address: 0054f260


void __thiscall FUN_0054f260(float *param_1,float *param_2)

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
  
  fVar9 = *param_2;
  fVar1 = param_1[2];
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  fVar2 = param_1[6];
  fVar3 = param_1[10];
  fVar4 = param_1[0xe];
  fVar5 = param_1[1];
  fVar6 = param_1[5];
  fVar7 = param_1[9];
  fVar8 = param_1[0xd];
  *param_2 = fVar9 * *param_1 + fVar11 * param_1[8] + fVar10 * param_1[4] + param_1[0xc];
  param_2[1] = fVar11 * fVar7 + fVar10 * fVar6 + fVar9 * fVar5 + fVar8;
  param_2[2] = fVar11 * fVar3 + fVar10 * fVar2 + fVar9 * fVar1 + fVar4;
  return;
}


