// Function: FUN_005403b0
// Address: 005403b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005403b0(int *param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_14;
  
  iVar3 = _finite((double)(float)param_1[0x13]);
  if (((iVar3 == 0) || (iVar3 = _finite((double)(float)param_1[0x14]), iVar3 == 0)) ||
     (iVar3 = _finite((double)(float)param_1[0x15]), iVar3 == 0)) {
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  iVar3 = _finite((double)(float)param_1[0xd]);
  if (((iVar3 == 0) || (iVar3 = _finite((double)(float)param_1[0xe]), iVar3 == 0)) ||
     (iVar3 = _finite((double)(float)param_1[0xf]), iVar3 == 0)) {
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  fVar1 = (float)param_1[0xd] * (float)param_1[0xd] +
          (float)param_1[0xf] * (float)param_1[0xf] + (float)param_1[0xe] * (float)param_1[0xe];
  if (_DAT_008f7304 < fVar1) {
    fVar1 = _DAT_008c4fb4 / SQRT(fVar1);
    param_1[0xd] = (int)(fVar1 * (float)param_1[0xd]);
    param_1[0xe] = (int)(fVar1 * (float)param_1[0xe]);
    param_1[0xf] = (int)(fVar1 * (float)param_1[0xf]);
  }
  iVar3 = (**(code **)(*(int *)param_1[3] + 0x24))(DAT_00903490,DAT_00903490);
  if (iVar3 == 0) {
    iVar3 = FUN_00508e10(DAT_008dcd7c,DAT_008de478);
  }
  iVar4 = _finite((double)(float)param_1[0x13]);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0x14]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0x15]), iVar4 == 0)) {
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  iVar4 = _finite((double)(float)param_1[0xd]);
  if (((iVar4 == 0) || (iVar4 = _finite((double)(float)param_1[0xe]), iVar4 == 0)) ||
     (iVar4 = _finite((double)(float)param_1[0xf]), iVar4 == 0)) {
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  fStack_44 = 0.0;
  if ((iVar3 == 0) || ((*(uint *)(param_1[3] + 4) & 0x4000000) != 0)) {
    fStack_30 = (float)param_1[0x14] + (float)param_1[0xe];
    fStack_2c = (float)param_1[0x15] + (float)param_1[0xf];
    fStack_38 = param_2 * _DAT_008f7334;
    fStack_40 = ((float)param_1[0xd] + (float)param_1[0x13]) * fStack_38;
    fStack_3c = fStack_30 * fStack_38;
    fStack_38 = fStack_2c * fStack_38;
    if (_DAT_008f7304 < fStack_40 * fStack_40 + fStack_3c * fStack_3c + fStack_38 * fStack_38) {
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
    }
    iVar3 = _finite((double)fStack_40);
    if (((iVar3 == 0) || (iVar3 = _finite((double)fStack_3c), iVar3 == 0)) ||
       (iVar3 = _finite((double)fStack_38), iVar3 == 0)) {
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
    }
  }
  else {
    FUN_0053fc30(&stack0xffffffb8,&fStack_44);
    (**(code **)(*param_1 + 0x20))();
    fStack_40 = (float)param_1[0x13] + (float)param_1[0xd];
    fStack_3c = (float)param_1[0x14] + (float)param_1[0xe];
    fStack_38 = (float)param_1[0x15] + (float)param_1[0xf];
    if (_DAT_008f7338 <
        (float)param_1[0x15] * (float)param_1[0x15] +
        (float)param_1[0x14] * (float)param_1[0x14] + (float)param_1[0x13] * (float)param_1[0x13]) {
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
    }
    fVar1 = param_2 / ((float)param_1[0x21] * 0.0);
    fStack_34 = fStack_40;
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    pfVar5 = (float *)FUN_004a9e60();
    fStack_28 = fVar1 * *pfVar5;
    fStack_3c = fVar1 * pfVar5[1];
    fStack_38 = fVar1 * pfVar5[2];
    fStack_34 = (float)param_1[0xd] + (float)param_1[0x13];
    fStack_30 = (float)param_1[0xe] + (float)param_1[0x14];
    fStack_2c = (float)param_1[0xf] + (float)param_1[0x15];
    fVar1 = param_2 / ((float)param_1[0x20] * 0.0);
    pfVar5 = (float *)FUN_004a9e60();
    fStack_14 = fVar1 * pfVar5[2];
    fStack_40 = fVar1 * *pfVar5 + fStack_28;
    fStack_3c = fVar1 * pfVar5[1] + fStack_3c;
    fStack_38 = fStack_14 + fStack_38;
    fStack_34 = (float)param_1[0x13] + (float)param_1[0xd];
    fStack_30 = (float)param_1[0xe] + (float)param_1[0x14];
    fStack_2c = (float)param_1[0xf] + (float)param_1[0x15];
    param_2 = param_2 / (fStack_44 * (float)param_1[0x1f]);
    pfVar5 = (float *)FUN_004a9e60();
    fStack_14 = param_2 * pfVar5[2];
    fStack_40 = param_2 * *pfVar5 + fStack_40;
    fStack_3c = param_2 * pfVar5[1] + fStack_3c;
    fStack_38 = fStack_14 + fStack_38;
    cVar2 = FUN_0053f120();
    if (cVar2 != '\0') {
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
    }
  }
  param_1[7] = (int)(fStack_40 + (float)param_1[7]);
  param_1[8] = (int)(fStack_3c + (float)param_1[8]);
  param_1[9] = (int)(fStack_38 + (float)param_1[9]);
  fStack_44 = (float)param_1[9] * (float)param_1[9] +
              (float)param_1[8] * (float)param_1[8] + (float)param_1[7] * (float)param_1[7];
  if (_DAT_008f7330 < fStack_44) {
    fStack_44 = SQRT(fStack_44);
    fStack_38 = _DAT_008c53c8 / fStack_44;
    fStack_40 = fStack_38 * (float)param_1[7];
    fStack_3c = fStack_38 * (float)param_1[8];
    fStack_38 = fStack_38 * (float)param_1[9];
    fStack_34 = fStack_40;
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    (**(code **)(*param_1 + 0x20))();
    FUN_0040f570();
    (**(code **)(*param_1 + 0x24))();
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  return;
}


