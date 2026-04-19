// Function: FUN_0053f940
// Address: 0053f940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053f940(int *param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  
  pfVar1 = (float *)(param_1 + 10);
  iVar4 = _finite((double)(float)param_1[10]);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0xb]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0xc]), iVar4 == 0)) {
    *pfVar1 = 0.0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  pfVar2 = (float *)(param_1 + 0x10);
  iVar4 = _finite((double)(float)param_1[0x10]);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0x11]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0x12]), iVar4 == 0)) {
    *pfVar2 = 0.0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  fVar3 = (float)param_1[0xc] * (float)param_1[0xc] +
          (float)param_1[0xb] * (float)param_1[0xb] + *pfVar1 * *pfVar1;
  if (_DAT_008f7304 < fVar3) {
    fVar3 = _DAT_008c4fb4 / SQRT(fVar3);
    *pfVar1 = fVar3 * *pfVar1;
    param_1[0xb] = (int)(fVar3 * (float)param_1[0xb]);
    param_1[0xc] = (int)(fVar3 * (float)param_1[0xc]);
  }
  if (_DAT_008f7300 <
      (float)param_1[0x12] * (float)param_1[0x12] +
      (float)param_1[0x11] * (float)param_1[0x11] + *pfVar2 * *pfVar2) {
    *pfVar2 = 0.0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  iVar4 = _finite((double)*pfVar1);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0xb]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0xc]), iVar4 == 0)) {
    *pfVar1 = 0.0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  iVar4 = _finite((double)*pfVar2);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0x11]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0x12]), iVar4 == 0)) {
    *pfVar2 = 0.0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  param_1[4] = (int)(param_2 * *pfVar1 + (float)param_1[4]);
  param_1[5] = (int)(param_2 * (float)param_1[0xb] + (float)param_1[5]);
  param_1[6] = (int)(param_2 * (float)param_1[0xc] + (float)param_1[6]);
  param_1[4] = (int)(param_2 * *pfVar2 + (float)param_1[4]);
  param_1[5] = (int)(param_2 * (float)param_1[0x11] + (float)param_1[5]);
  param_1[6] = (int)(param_2 * (float)param_1[0x12] + (float)param_1[6]);
  (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*param_1 + 0x30))();
  *pfVar1 = 0.0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *pfVar2 = 0.0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return;
}


