/*
 * Program: Battlefield 1942
 * Function: FUN_002f3810
 * Entry: 002f3810
 * Naming: address-based
 */


undefined8 FUN_002f3810(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = FUN_002f368c((double)*param_2,(double)param_2[2]);
  uVar5 = FUN_002f368c((double)*param_3,(double)param_3[2],param_1);
  while (((uVar4 & 0xffffffff) != 0 || ((uVar5 & 0xffffffff) != 0))) {
    if ((uVar4 & uVar5) != 0) {
      return 0;
    }
    uVar3 = uVar5;
    if ((uVar4 & 0xffffffff) != 0) {
      uVar3 = uVar4;
    }
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 8) == 0) {
        if ((uVar3 & 4) == 0) {
          fVar2 = *param_1;
          fVar1 = param_2[2] +
                  ((fVar2 - *param_2) * (param_3[2] - param_2[2])) / (*param_3 - *param_2);
        }
        else {
          fVar2 = param_1[1];
          fVar1 = param_2[2] +
                  ((fVar2 - *param_2) * (param_3[2] - param_2[2])) / (*param_3 - *param_2);
        }
      }
      else {
        fVar1 = param_1[2];
        fVar2 = *param_2 +
                ((fVar1 - param_2[2]) * (*param_3 - *param_2)) / (param_3[2] - param_2[2]);
      }
    }
    else {
      fVar1 = param_1[3];
      fVar2 = *param_2 + ((fVar1 - param_2[2]) * (*param_3 - *param_2)) / (param_3[2] - param_2[2]);
    }
    if ((uVar3 & 0xffffffff) == (uVar4 & 0xffffffff)) {
      *param_2 = fVar2;
      param_2[2] = fVar1;
      uVar4 = FUN_002f368c(param_1);
    }
    else {
      *param_3 = fVar2;
      param_3[2] = fVar1;
      uVar5 = FUN_002f368c(param_1);
    }
  }
  return 1;
}


