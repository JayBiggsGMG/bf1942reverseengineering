// Function: FUN_0057be90
// Address: 0057be90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
FUN_0057be90(int param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = param_5[2];
  fVar2 = param_5[1];
  fVar3 = *param_5;
  fVar5 = (float10)FUN_0057bd90();
  fVar6 = (float10)FUN_0057be10();
  param_5 = (float *)(float)((float10)(float)(fVar5 * (float10)(param_2 * fVar3 +
                                                               param_3 * fVar2 + param_4 * fVar1)) /
                            fVar6);
  uVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 0x9c) + 0x260) + 0x10))();
  if ((uVar4 & 2) != 0) {
    if ((float)param_5 <= _DAT_008c53c8) {
      if ((float)param_5 < _DAT_008c41e8) {
        param_5 = (float *)0xbf800000;
      }
    }
    else {
      param_5 = (float *)0x3f800000;
    }
  }
  uVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 0x9c) + 0x260) + 0x10))();
  if ((uVar4 & 4) == 0) {
    fVar1 = *(float *)(param_1 + 0xac) + _DAT_008c53c8;
    *(float *)(param_1 + 0xa4) =
         ((*(float *)(param_1 + 0xac) * *(float *)(param_1 + 0xa4) + (float)param_5) * _DAT_008fdfac
         ) / fVar1;
    *(float *)(param_1 + 0xac) = fVar1;
  }
  else {
    fVar5 = (float10)(float)param_5;
    if (_DAT_008c41ac <= *(float *)(param_1 + 0xa0)) {
      if ((float10)*(float *)(param_1 + 0xa4) < fVar5) {
        *(float **)(param_1 + 0xa4) = param_5;
        return fVar5;
      }
    }
    else if (fVar5 < (float10)*(float *)(param_1 + 0xa4)) {
      *(float **)(param_1 + 0xa4) = param_5;
      return fVar5;
    }
  }
  return (float10)(float)param_5;
}


