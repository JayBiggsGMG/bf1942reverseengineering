/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a4068
 * Entry: 004091a1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_004a4068(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined2 extraout_var;
  uint3 uVar6;
  float10 fVar7;
  float10 fVar8;
  
  if ((_DAT_00c20df0 & 1) == 0) {
    _DAT_00c20df0 = _DAT_00c20df0 | 1;
    _DAT_00c20de0 = DAT_00bfdc04 * 0.5;
    _DAT_00c20de4 = 0.0;
    _DAT_00c20de8 = DAT_00bfdc08 * 0.5;
  }
  if ((_DAT_00c20df0 & 2) == 0) {
    _DAT_00c20df0 = _DAT_00c20df0 | 2;
    _DAT_00c20dd0 = 0.0;
    _DAT_00c20dd4 = 0;
    _DAT_00c20dd8 = 0.0;
  }
  if ((_DAT_00c20df0 & 4) == 0) {
    _DAT_00c20df0 = _DAT_00c20df0 | 4;
    fVar7 = (float10)thunk_FUN_004273e3(_DAT_00c20de0 * _DAT_00c20de0 +
                                        _DAT_00c20de4 * _DAT_00c20de4 +
                                        _DAT_00c20de8 * _DAT_00c20de8);
    _DAT_00c20dcc = (float)fVar7;
  }
  iVar5 = (**(code **)(*param_1 + 0x5c))();
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x38);
  fVar3 = fVar1 - _DAT_00c20dd0;
  fVar4 = fVar2 - _DAT_00c20dd8;
  fVar7 = (float10)thunk_FUN_004273cc(fVar3);
  if (fVar7 < (float10)_DAT_00c20de0 == (fVar7 == (float10)_DAT_00c20de0)) {
    if (fVar1 <= _DAT_00c20dd0) {
      _DAT_00c20dd0 = DAT_00bfdc04 + fVar1;
    }
    else {
      _DAT_00c20dd0 = fVar1 - DAT_00bfdc04;
    }
  }
  else {
    _DAT_00c20dd0 = fVar3 + _DAT_00c20dd0;
  }
  fVar7 = (float10)thunk_FUN_004273cc(fVar4);
  if (fVar7 < (float10)_DAT_00c20de8 == (fVar7 == (float10)_DAT_00c20de8)) {
    if (fVar2 <= _DAT_00c20dd8) {
      _DAT_00c20dd8 = fVar2 + DAT_00bfdc04;
    }
    else {
      _DAT_00c20dd8 = fVar2 - DAT_00bfdc04;
    }
  }
  else {
    _DAT_00c20dd8 = fVar4 + _DAT_00c20dd8;
  }
  fVar8 = (float10)thunk_FUN_004273e3((_DAT_00c20dd0 - _DAT_00c20de0) *
                                      (_DAT_00c20dd0 - _DAT_00c20de0) +
                                      (_DAT_00c20dd8 - _DAT_00c20de8) *
                                      (_DAT_00c20dd8 - _DAT_00c20de8));
  fVar7 = (float10)_DAT_00c20dcc;
  uVar6 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                           (ushort)(fVar8 == fVar7) << 0xe) >> 8);
  if (fVar8 < fVar7 || (fVar8 == fVar7) != 0) {
    iVar5 = (uint)uVar6 << 8;
  }
  else {
    iVar5 = CONCAT31(uVar6,1);
  }
  return iVar5;
}


