/*
 * Program: Battlefield 1942
 * Function: FUN_006d6948
 * Entry: 006d6948
 * Naming: address-based
 */


void FUN_006d6948(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_4 - *param_3;
  fVar2 = param_4[2] - param_3[2];
  fVar3 = DAT_00a96e08 * fVar2 + DAT_00a96e00 * fVar1 + DAT_00a96e04 * (param_4[1] - param_3[1]);
  if (0.0 <= DAT_00a96e14 * fVar2 + DAT_00a96e0c * fVar1 + DAT_00a96e10 * (param_4[1] - param_3[1]))
  {
    if (0.0 <= fVar3) {
      *param_1 = 2;
    }
    else {
      *param_1 = 0;
    }
  }
  else if (0.0 <= fVar3) {
    *param_1 = 1;
  }
  else {
    *param_1 = 3;
  }
  if (0.0 <= fVar2) {
    if (0.0 <= fVar1) {
      *param_2 = 4;
    }
    else {
      *param_2 = 7;
    }
  }
  else if (0.0 <= fVar1) {
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
  return;
}


