/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc137
 * Entry: 006bc137
 * Naming: address-based
 */


void FUN_006bc137(float *param_1,float *param_2,float *param_3)

{
  float local_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = *param_2 - *param_1;
  local_c = param_2[1] - param_1[1];
  local_8 = param_2[2] - param_1[2];
  local_40 = *param_3 - *param_1;
  fStack_3c = param_3[1] - param_1[1];
  fStack_38 = param_3[2] - param_1[2];
  local_34 = local_40;
  local_30 = fStack_3c;
  local_2c = fStack_38;
  thunk_FUN_0042ae15(&local_40,&local_10);
  thunk_FUN_0042ae15(&local_10,&local_1c);
  thunk_FUN_0042be2c();
  thunk_FUN_0042be2c();
  thunk_FUN_0042be2c();
  param_1[6] = local_28;
  param_1[7] = local_24;
  param_1[8] = local_20;
  param_1[9] = local_10;
  param_1[10] = local_c;
  param_1[0xb] = local_8;
  param_1[0xc] = local_1c;
  param_1[0xd] = local_18;
  param_1[0xe] = local_14;
  return;
}


