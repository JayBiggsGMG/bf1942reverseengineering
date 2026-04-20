/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd5bc
 * Entry: 005fd5bc
 * Naming: address-based
 */


float10 FUN_005fd5bc(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = param_4[2];
  fVar2 = param_4[1];
  fVar3 = *param_4;
  fVar5 = (float10)FUN_005fd509();
  fVar6 = (float10)FUN_005fd55e();
  param_4 = (float *)(float)((float10)(float)(fVar5 * (float10)(param_1 * fVar3 +
                                                               param_2 * fVar2 + param_3 * fVar1)) /
                            fVar6);
  uVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x9c) + 0x260) + 0x10))();
  if ((uVar4 & 2) != 0) {
    if ((float)param_4 <= 1.0) {
      fVar1 = -1.0;
      if (-1.0 <= (float)param_4) goto LAB_005fd637;
    }
    else {
      fVar1 = 1.0;
    }
    param_4 = (float *)fVar1;
  }
LAB_005fd637:
  uVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x9c) + 0x260) + 0x10))();
  if ((uVar4 & 4) == 0) {
    fVar1 = *(float *)(in_ECX + 0xac) + 1.0;
    *(float *)(in_ECX + 0xa4) =
         ((*(float *)(in_ECX + 0xac) * *(float *)(in_ECX + 0xa4) + (float)param_4) * 0.99) / fVar1;
    *(float *)(in_ECX + 0xac) = fVar1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0xa4);
    if (0.0 <= *(float *)(in_ECX + 0xa0)) {
      if ((float)param_4 <= fVar1) goto LAB_005fd6ac;
    }
    else if (fVar1 <= (float)param_4) goto LAB_005fd6ac;
    *(float *)(in_ECX + 0xa4) = (float)param_4;
  }
LAB_005fd6ac:
  return (float10)(float)param_4;
}


