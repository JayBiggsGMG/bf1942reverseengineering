/*
 * Program: BF1942_r.exe
 * Function: FUN_00926a5f
 * Entry: 00926a5f
 * Naming: address-based
 */


void FUN_00926a5f(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 1.0 / (param_3 - param_2);
  fVar2 = 1.0 / (param_5 - param_4);
  *param_1 = fVar1 * 2.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = fVar2 * 2.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  fVar3 = 1.0 / (param_7 - param_6);
  param_1[10] = fVar3;
  param_1[0xb] = 0.0;
  param_1[0xc] = -((param_2 + param_3) * fVar1);
  param_1[0xd] = -((param_4 + param_5) * fVar2);
  param_1[0xe] = -(fVar3 * param_6);
  param_1[0xf] = 1.0;
  return;
}


