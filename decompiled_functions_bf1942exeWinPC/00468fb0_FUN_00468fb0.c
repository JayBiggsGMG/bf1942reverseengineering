// Function: FUN_00468fb0
// Address: 00468fb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00468fb0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  double dVar11;
  float local_18;
  
  fVar9 = (float10)1.4426950408889634 * (float10)param_2 * (float10)_DAT_008d6294;
  fVar7 = ROUND(fVar9);
  fVar9 = (float10)f2xm1(fVar9 - fVar7);
  fVar9 = (float10)fscale((float10)1 + fVar9,fVar7);
  fVar7 = (float10)_DAT_008c53c8;
  *(float *)(param_1 + 0x40) =
       ((float)(*(char *)(param_1 + 0x3c) != '\0') - *(float *)(param_1 + 0x40)) *
       (float)(fVar7 - fVar9) + *(float *)(param_1 + 0x40);
  fVar1 = *(float *)(param_1 + 0x68) / (_DAT_008d6200 + _DAT_008d6200);
  dVar11 = floor((double)(fVar1 + _DAT_008c4220));
  fVar1 = _DAT_008d6200 * (fVar1 - (float)dVar11);
  fVar1 = fVar1 + fVar1;
  if (*(char *)(param_1 + 0x58) == '\0') {
    fVar2 = _DAT_008c53c8 - *(float *)(param_1 + 0x40);
    fVar3 = _DAT_008d6200 + _DAT_008d6200;
    if (fVar1 <= _DAT_008c41ac) {
      fVar4 = fVar1 + fVar3;
    }
    else {
      fVar4 = fVar1 - fVar3;
    }
    fVar3 = (fVar2 * fVar1 - *(float *)(param_1 + 100)) / fVar3;
    dVar11 = floor((double)(fVar3 + _DAT_008c4220));
    local_18 = _DAT_008d6200 * (fVar3 - (float)dVar11);
    local_18 = local_18 + local_18;
    fVar1 = (fVar2 * fVar4 - *(float *)(param_1 + 100)) / (_DAT_008d6200 + _DAT_008d6200);
    dVar11 = floor((double)(fVar1 + _DAT_008c4220));
    fVar1 = _DAT_008d6200 * (fVar1 - (float)dVar11);
    fVar1 = fVar1 + fVar1;
    iVar5 = (**(code **)(*DAT_0097d76c + 0x18))();
    if (((iVar5 != 0) && (*(char *)(iVar5 + 0xa9) == '\0')) &&
       (*(float *)(param_1 + 0x40) < _DAT_008d6290)) {
      local_18 = 0.0;
      fVar1 = _DAT_008c41ac;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 100) / (_DAT_008d6200 + _DAT_008d6200);
    dVar11 = floor((double)(fVar1 + _DAT_008c4220));
    local_18 = _DAT_008d6200 * (fVar1 - (float)dVar11);
    local_18 = local_18 + local_18;
    fVar1 = *(float *)(param_1 + 100) / (_DAT_008d6200 + _DAT_008d6200);
    dVar11 = floor((double)(fVar1 + _DAT_008c4220));
    fVar1 = (fVar1 - (float)dVar11) * _DAT_008d6200;
    fVar1 = fVar1 + fVar1;
  }
  if (ABS(local_18) < ABS(fVar1)) {
    fVar1 = local_18;
  }
  *(float *)(param_1 + 100) = fVar1 + *(float *)(param_1 + 100);
  *(float *)(param_1 + 0xfc) = param_2 + *(float *)(param_1 + 0xfc);
  fVar1 = param_2 + *(float *)(param_1 + 0x100);
  *(float *)(param_1 + 0x100) = fVar1;
  if (fVar1 <= *(float *)(param_1 + 0xf4)) {
    *(undefined1 *)(param_1 + 0x128) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x128) = 0;
    if (*(float *)(param_1 + 0xf8) < fVar1) {
      FUN_00468d20();
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
  }
  if (_DAT_008c409c <= ABS(*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x48))) {
    fVar10 = (float10)1.4426950408889634 * (float10)param_2 * (float10)_DAT_008d628c;
    fVar8 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar8);
    fVar8 = (float10)fscale((float10)1 + fVar10,fVar8);
    *(float *)(param_1 + 0x44) =
         (float)(((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44)) *
                 ((float10)_DAT_008c53c8 - fVar8) + (float10)*(float *)(param_1 + 0x44));
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x48);
  }
  if (_DAT_008c409c <= ABS(*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x50))) {
    *(float *)(param_1 + 0x4c) =
         (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x4c)) * (float)(fVar7 - fVar9) +
         *(float *)(param_1 + 0x4c);
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x50);
  }
  pfVar6 = (float *)FUN_007fff80();
  *pfVar6 = ((_DAT_008c53c8 - *(float *)(param_1 + 0x40)) * _DAT_008d6288 -
            *(float *)(param_1 + 0x40) * _DAT_008d6284) + _DAT_008d6280;
  fVar1 = _DAT_008d6278 -
          (*(float *)(param_1 + 0x40) * _DAT_008d627c +
          (_DAT_008c53c8 - *(float *)(param_1 + 0x40)) * _DAT_008d627c);
  iVar5 = FUN_007fff80();
  *(float *)(iVar5 + 4) = fVar1;
  pfVar6 = (float *)FUN_007e9230();
  *pfVar6 = *(float *)(param_1 + 0x40) * _DAT_008d6270 +
            (_DAT_008c53c8 - *(float *)(param_1 + 0x40)) * _DAT_008d6274;
  fVar1 = (_DAT_008c53c8 - *(float *)(param_1 + 0x40)) * _DAT_008d6274;
  fVar2 = *(float *)(param_1 + 0x40) * _DAT_008d6270;
  iVar5 = FUN_007e9230();
  *(float *)(iVar5 + 4) = fVar2 + fVar1;
  return;
}


