// Function: FUN_00631480
// Address: 00631480


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00631480(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (param_5[2] - param_3[2]) * (param_4[1] - param_3[1]) -
          (param_5[1] - param_3[1]) * (param_4[2] - param_3[2]);
  fVar3 = (*param_5 - *param_3) * (param_4[2] - param_3[2]) -
          (param_5[2] - param_3[2]) * (*param_4 - *param_3);
  fVar1 = (param_5[1] - param_3[1]) * (*param_4 - *param_3) -
          (*param_5 - *param_3) * (param_4[1] - param_3[1]);
  FUN_0040e2d0();
  fVar4 = fVar1 * param_2[2] + fVar3 * param_2[1] + fVar2 * *param_2;
  if (((fVar4 != _DAT_008c41ac) && (fVar4 <= (float)_DAT_008d2a78)) &&
     (fVar1 = (_DAT_008c41e8 / fVar4) *
              (fVar3 * param_1[1] +
              fVar1 * param_1[2] +
              fVar2 * *param_1 + -(fVar3 * param_3[1] + fVar1 * param_3[2] + fVar2 * *param_3)),
     (float)_DAT_008d2a78 < fVar1)) {
    *param_6 = fVar1 * *param_2 + *param_1;
    param_6[1] = fVar1 * param_2[1] + param_1[1];
    param_6[2] = fVar1 * param_2[2] + param_1[2];
    return 1;
  }
  return 0;
}


