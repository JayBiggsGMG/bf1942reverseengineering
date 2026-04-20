/*
 * Program: BF1942_r.exe
 * Function: FUN_006e0448
 * Entry: 006e0448
 * Naming: address-based
 */


undefined2
FUN_006e0448(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_28 = *param_4 - *param_3;
  local_24 = param_4[1] - param_3[1];
  local_20 = param_4[2] - param_3[2];
  local_1c = *param_5 - *param_3;
  local_18 = param_5[1] - param_3[1];
  local_14 = param_5[2] - param_3[2];
  thunk_FUN_0042ae15(&local_28,&local_1c);
  thunk_FUN_0042be2c();
  fVar1 = local_8 * param_2[2] + local_10 * *param_2 + local_c * param_2[1];
  if (((fVar1 != 0.0) && (fVar1 <= 0.0)) &&
     (fVar1 = (-1.0 / fVar1) *
              (local_c * param_1[1] +
              local_10 * *param_1 +
              local_8 * param_1[2] +
              -(local_c * param_3[1] + local_8 * param_3[2] + local_10 * *param_3)), 0.0 < fVar1)) {
    *param_6 = fVar1 * *param_2 + *param_1;
    param_6[1] = fVar1 * param_2[1] + param_1[1];
    param_6[2] = fVar1 * param_2[2] + param_1[2];
    return 1;
  }
  return 0;
}


