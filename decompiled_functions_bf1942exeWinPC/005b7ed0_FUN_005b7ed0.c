// Function: FUN_005b7ed0
// Address: 005b7ed0


void __fastcall
FUN_005b7ed0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  *param_1 = *param_4;
  param_1[4] = param_4[1];
  param_1[8] = param_4[2];
  param_1[0xc] = -(param_5[2] * param_4[2] + *param_4 * *param_5 + param_4[1] * param_5[1]);
  param_1[1] = *param_3;
  param_1[5] = param_3[1];
  param_1[9] = param_3[2];
  param_1[0xd] = -(param_5[1] * param_3[1] + param_3[2] * param_5[2] + *param_3 * *param_5);
  param_1[2] = *param_2;
  param_1[6] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xe] = -(param_5[2] * param_2[2] + *param_2 * *param_5 + param_2[1] * param_5[1]);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}


