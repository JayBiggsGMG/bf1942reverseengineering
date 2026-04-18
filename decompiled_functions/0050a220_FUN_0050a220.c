// Function: FUN_0050a220
// Address: 0050a220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0050a220(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  
  iVar5 = (int)param_1;
  if (_DAT_008eb864 <= *(float *)((int)param_1 + 500)) {
    param_1 = param_2 / *(float *)((int)param_1 + 500);
  }
  else {
    param_1 = 1.0;
  }
  iVar4 = FUN_00804af0();
  fVar3 = *(float *)(DAT_00971eac + 0x4cc);
  fVar6 = (float10)_DAT_008c53c8;
  fVar1 = *(float *)(iVar5 + 0x23c + iVar4 * 4);
  fVar2 = *(float *)(iVar5 + 0x240 + iVar4 * 4);
  fVar7 = (float10)FUN_004f5930();
  fVar6 = fVar7 * (float10)(float)((extraout_ST0 - (float10)iVar4) * (float10)fVar2 +
                                  (fVar6 - (extraout_ST0 - (float10)iVar4)) * (float10)fVar1) *
          (float10)fVar3 * (float10)param_1;
  param_1 = (float)fVar6;
  iVar5 = _finite((double)fVar6);
  if (iVar5 == 0) {
    param_1 = 100.0;
  }
  if (ABS(param_1) < _DAT_008eb864) {
    return (float10)_DAT_008ebd50;
  }
  return ABS((float10)_DAT_008c53c8 / (float10)param_1);
}


