// Function: FUN_007a25a0
// Address: 007a25a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007a25a0(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = _DAT_008c53c8 / ((float)(int)param_1[0xd] + *param_1);
  fVar2 = fVar1 * param_1[1] * (float)(int)param_1[0xd];
  param_1[1] = fVar2;
  param_1[1] = *param_2 * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * fVar1 * param_1[7];
  param_1[7] = fVar2;
  param_1[7] = (float)*param_3 * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[2] * fVar1;
  param_1[2] = fVar2;
  param_1[2] = param_2[1] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[8] * fVar1;
  param_1[8] = fVar2;
  param_1[8] = (float)param_3[1] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[3] * fVar1;
  param_1[3] = fVar2;
  param_1[3] = param_2[2] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[9] * fVar1;
  param_1[9] = fVar2;
  param_1[9] = (float)param_3[2] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * fVar1 * param_1[4];
  param_1[4] = fVar2;
  param_1[4] = param_2[3] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[10] * fVar1;
  param_1[10] = fVar2;
  param_1[10] = (float)param_3[3] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[5] * fVar1;
  param_1[5] = fVar2;
  param_1[5] = param_2[4] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * fVar1 * param_1[0xb];
  param_1[0xb] = fVar2;
  param_1[0xb] = (float)param_3[4] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[6] * fVar1;
  param_1[6] = fVar2;
  param_1[6] = param_2[5] * *param_1 * fVar1 + fVar2;
  fVar2 = (float)(int)param_1[0xd] * param_1[0xc] * fVar1;
  param_1[0xc] = fVar2;
  param_1[0xc] = (float)param_3[5] * *param_1 * fVar1 + fVar2;
  return;
}


