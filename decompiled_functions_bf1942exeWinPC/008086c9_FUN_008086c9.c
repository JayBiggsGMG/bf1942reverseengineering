// Function: FUN_008086c9
// Address: 008086c9


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008086c9(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  *param_1 = _DAT_008d5a38 / param_2;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = _DAT_008d5a38 / param_3;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  fVar1 = _DAT_008c53c8 / (param_5 - param_4);
  param_1[10] = fVar1;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = -(fVar1 * param_4);
  param_1[0xf] = 1.0;
  return;
}


