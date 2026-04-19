// Function: FUN_00751b90
// Address: 00751b90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00751b90(float *param_1,float *param_2,undefined4 param_3,float param_4,float param_5,
                    float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  param_5 = param_5 * param_5;
  if (param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1 < param_5) {
    fVar6 = (float10)_DAT_008c53c8;
    *param_7 = 0.0;
    return fVar6;
  }
  fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  if (((float)_DAT_008d5c08 <= fVar1) && (fVar1 = SQRT(fVar1), (float)_DAT_008eaf70 <= fVar1)) {
    fVar5 = _DAT_008c53c8 / fVar1;
    fVar5 = (-*param_1 * fVar5 * *param_2 +
            -param_1[1] * fVar5 * param_2[1] + -param_1[2] * fVar5 * param_2[2]) *
            (_DAT_008c53c8 / fVar1);
    if ((_DAT_008c41ac <= fVar5) &&
       (fVar2 = fVar5 * *param_2 + *param_1, fVar3 = fVar5 * param_2[1] + param_1[1],
       fVar4 = fVar5 * param_2[2] + param_1[2],
       fVar2 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4, fVar2 < param_5)) {
      fVar5 = fVar5 - SQRT(param_5 - fVar2) * (_DAT_008c53c8 / fVar1);
      *param_7 = fVar5;
      if ((fVar5 <= param_4) && (_DAT_008c41ac <= fVar5)) {
        fVar1 = param_2[1];
        fVar2 = param_2[2];
        fVar3 = param_1[1];
        fVar4 = param_1[2];
        *param_6 = fVar5 * *param_2 + *param_1;
        param_6[1] = fVar5 * fVar1 + fVar3;
        param_6[2] = fVar5 * fVar2 + fVar4;
        return (float10)_DAT_008c53c8;
      }
    }
  }
  return (float10)_DAT_008c41ac;
}


