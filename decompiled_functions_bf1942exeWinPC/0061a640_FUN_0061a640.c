// Function: FUN_0061a640
// Address: 0061a640


void __thiscall FUN_0061a640(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_2[3];
  fVar2 = -*param_2 * fVar1;
  fVar3 = -param_2[1] * fVar1;
  fVar1 = -param_2[2] * fVar1;
  fVar4 = param_3[2] * *param_2 + param_3[10] * param_2[2] + param_2[1] * param_3[6];
  fVar5 = param_3[5] * param_2[1] + *param_2 * param_3[1] + param_3[9] * param_2[2];
  *param_1 = param_2[1] * param_3[4] + param_3[8] * param_2[2] + *param_2 * *param_3;
  param_1[1] = fVar5;
  param_1[2] = fVar4;
  param_1[3] = -((fVar2 * *param_3 + fVar3 * param_3[4] + fVar1 * param_3[8] + param_3[0xc]) *
                 *param_1 +
                (fVar2 * param_3[1] + fVar3 * param_3[5] + fVar1 * param_3[9] + param_3[0xd]) *
                fVar5 + (fVar3 * param_3[6] + fVar1 * param_3[10] + fVar2 * param_3[2] +
                        param_3[0xe]) * fVar4);
  return;
}


