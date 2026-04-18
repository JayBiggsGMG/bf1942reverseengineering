// Function: FUN_005747c0
// Address: 005747c0


void __fastcall FUN_005747c0(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (float)param_3;
  fVar4 = (float)(param_3 + 1);
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *param_1 = (fVar3 * *param_1 + *param_2) / fVar4;
  param_1[1] = (fVar3 * param_1[1] + fVar2) / fVar4;
  param_1[2] = (fVar3 * param_1[2] + fVar1) / fVar4;
  return;
}


