// Function: FUN_004a9ef0
// Address: 004a9ef0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall
FUN_004a9ef0(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0x3f800000;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x3f800000;
  pfVar1 = (float *)(param_1 + 8);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  fVar2 = param_3[1];
  fVar3 = param_2[1];
  fVar4 = param_3[2];
  fVar5 = param_2[2];
  *pfVar1 = *param_3 - *param_2;
  param_1[9] = fVar2 - fVar3;
  param_1[10] = fVar4 - fVar5;
  fVar2 = SQRT((float)param_1[10] * (float)param_1[10] +
               (float)param_1[9] * (float)param_1[9] + *pfVar1 * *pfVar1);
  if (fVar2 < _DAT_008db998) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0x3f800000;
    param_1[5] = 0x3f800000;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[10] = 0x3f800000;
    *pfVar1 = 0.0;
    param_1[9] = 0;
    param_1[0xb] = 0;
    param_1[0xf] = 0x3f800000;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    return param_1;
  }
  fVar2 = _DAT_008c53c8 / fVar2;
  *pfVar1 = fVar2 * *pfVar1;
  param_1[9] = fVar2 * (float)param_1[9];
  param_1[10] = fVar2 * (float)param_1[10];
  if ((_DAT_008db998 <=
       ABS((*pfVar1 * *param_4 + (float)param_1[9] * param_4[1] + (float)param_1[10] * param_4[2]) -
           _DAT_008c53c8)) &&
     (_DAT_008db998 <=
      ABS(*pfVar1 * *param_4 + (float)param_1[9] * param_4[1] + (float)param_1[10] * param_4[2] +
          _DAT_008c53c8))) {
    FUN_0040d4c0(param_4,pfVar1);
    FUN_0040e2d0();
    FUN_0040d4c0(pfVar1,param_1);
    FUN_0040e2d0();
    param_1[0xc] = *param_2;
    param_1[0xd] = param_2[1];
    param_1[0xe] = param_2[2];
  }
  return param_1;
}


