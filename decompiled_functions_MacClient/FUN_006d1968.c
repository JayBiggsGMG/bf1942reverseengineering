/*
 * Program: Battlefield 1942
 * Function: FUN_006d1968
 * Entry: 006d1968
 * Naming: address-based
 */


void FUN_006d1968(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_4[1] - param_3[1];
  fVar2 = *param_4 - *param_3;
  fVar3 = param_4[2] - param_3[2];
  fVar4 = DAT_00a96d78 * fVar3 + DAT_00a96d70 * fVar2 + DAT_00a96d74 * fVar1;
  if (0.0 <= DAT_00a96d84 * fVar3 + DAT_00a96d7c * fVar2 + DAT_00a96d80 * fVar1) {
    if (0.0 <= fVar4) {
      *param_1 = 2;
    }
    else {
      *param_1 = 0;
    }
  }
  else if (0.0 <= fVar4) {
    *param_1 = 1;
  }
  else {
    *param_1 = 3;
  }
  fVar4 = DAT_00a96d90 * fVar3 + DAT_00a96d88 * fVar2 + DAT_00a96d8c * fVar1;
  if (0.0 <= DAT_00a96d9c * fVar3 + DAT_00a96d94 * fVar2 + DAT_00a96d98 * fVar1) {
    if (0.0 <= fVar4) {
      *param_2 = 4;
    }
    else {
      *param_2 = 7;
    }
  }
  else if (0.0 <= fVar4) {
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
  return;
}


