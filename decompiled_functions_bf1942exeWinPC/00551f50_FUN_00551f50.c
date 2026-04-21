// Function: FUN_00551f50
// Address: 00551f50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00551f50(int param_1,char param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  byte bVar10;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  piVar7 = (int *)FUN_00508de0();
  if (((piVar7 == (int *)0x0) || ((int *)piVar7[0x13] == (int *)0x0)) ||
     (iVar8 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar8 != DAT_008dcd10)) {
    FUN_00539620(0);
    return;
  }
  pfVar9 = (float *)(**(code **)(*piVar7 + 0x108))();
  fVar3 = pfVar9[0x38];
  if (((uint)fVar3 & 1) == 0) {
    fStack_14 = 0.0;
  }
  else {
    fStack_14 = *pfVar9;
  }
  if (((uint)fVar3 & 8) == 0) {
    fStack_18 = 0.0;
  }
  else {
    fStack_18 = pfVar9[3];
  }
  if (((uint)fVar3 & 0x10) == 0) {
    fStack_c = 0.0;
  }
  else {
    fStack_c = pfVar9[4];
  }
  if (((uint)fVar3 & 0x20) == 0) {
    fStack_10 = 0.0;
  }
  else {
    fStack_10 = pfVar9[5];
  }
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  iVar8 = FUN_004f6ca0();
  if (iVar8 == 0) {
    fVar3 = *(float *)(iVar2 + 0x58c);
  }
  else {
    iVar8 = FUN_004f6ca0();
    if (iVar8 == 1) {
      fVar3 = *(float *)(iVar2 + 0x590);
    }
    else {
      fVar3 = *(float *)(iVar2 + 0x594);
    }
  }
  fVar1 = _DAT_008c53c8 / fVar3;
  if (_DAT_008c409c < ABS(fStack_18)) {
    fStack_20 = fVar3 * *(float *)(iVar2 + 0x570);
  }
  if (_DAT_008c409c < ABS(fStack_14)) {
    fStack_20 = fVar3 * *(float *)(iVar2 + 0x574) + fStack_20;
  }
  if (param_2 != '\0') {
    fStack_1c = fVar3 * *(float *)(iVar2 + 0x580);
  }
  if (ABS(fStack_10) <= _DAT_008c409c) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = ABS(fStack_10) * *(float *)(iVar2 + 0x560) * fVar3;
  }
  if (_DAT_008c409c < ABS(fStack_c)) {
    fVar5 = ABS(fStack_c) * *(float *)(iVar2 + 0x564) * fVar3 + fVar5;
  }
  if (fStack_20 == _DAT_008c41ac) {
    fVar6 = *(float *)(param_1 + 0x2f0) - fVar1 * *(float *)(iVar2 + 0x578);
    *(float *)(param_1 + 0x2f0) = fVar6;
LAB_00552121:
    if (fVar6 < _DAT_008c41ac) {
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
  }
  else if (fVar3 * *(float *)(iVar2 + 0x57c) <= *(float *)(param_1 + 0x2f0)) {
    fVar4 = *(float *)(param_1 + 0x2f0) - fVar1 * *(float *)(iVar2 + 0x578);
    *(float *)(param_1 + 0x2f0) = fVar4;
    fVar6 = fVar3 * *(float *)(iVar2 + 0x57c);
    if (fVar4 < fVar6) {
      *(float *)(param_1 + 0x2f0) = fVar6;
    }
  }
  else {
    fVar6 = (fVar3 * fStack_20 - fVar1 * *(float *)(iVar2 + 0x578)) + *(float *)(param_1 + 0x2f0);
    *(float *)(param_1 + 0x2f0) = fVar6;
    fVar4 = fVar3 * *(float *)(iVar2 + 0x57c);
    if (fVar6 <= fVar4) goto LAB_00552121;
    *(float *)(param_1 + 0x2f0) = fVar4;
  }
  if (fVar5 == _DAT_008c41ac) {
    fVar4 = *(float *)(param_1 + 0x2ec) - fVar1 * *(float *)(iVar2 + 0x568);
    *(float *)(param_1 + 0x2ec) = fVar4;
LAB_005521f1:
    if (fVar4 < _DAT_008c41ac) {
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
  }
  else if (fVar3 * *(float *)(iVar2 + 0x56c) <= *(float *)(param_1 + 0x2ec)) {
    fVar5 = *(float *)(param_1 + 0x2ec) - fVar1 * *(float *)(iVar2 + 0x568);
    *(float *)(param_1 + 0x2ec) = fVar5;
    fVar4 = fVar3 * *(float *)(iVar2 + 0x56c);
    if (fVar5 < fVar4) {
      *(float *)(param_1 + 0x2ec) = fVar4;
    }
  }
  else {
    fVar4 = (fVar3 * fVar5 - fVar1 * *(float *)(iVar2 + 0x568)) + *(float *)(param_1 + 0x2ec);
    *(float *)(param_1 + 0x2ec) = fVar4;
    fVar5 = fVar3 * *(float *)(iVar2 + 0x56c);
    if (fVar4 <= fVar5) goto LAB_005521f1;
    *(float *)(param_1 + 0x2ec) = fVar5;
  }
  if (fStack_1c == _DAT_008c41ac) {
    fVar3 = *(float *)(param_1 + 0x2f4) - fVar1 * *(float *)(iVar2 + 0x584);
    *(float *)(param_1 + 0x2f4) = fVar3;
    bVar10 = fVar3 < _DAT_008c41ac |
             (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_008c41ac)) << 10) >> 8);
  }
  else {
    if (fVar3 * *(float *)(iVar2 + 0x588) <= *(float *)(param_1 + 0x2f4)) {
      fVar5 = *(float *)(param_1 + 0x2f4) - fVar1 * *(float *)(iVar2 + 0x584);
      *(float *)(param_1 + 0x2f4) = fVar5;
      fVar3 = fVar3 * *(float *)(iVar2 + 0x588);
      if (fVar5 < fVar3) {
        *(float *)(param_1 + 0x2f4) = fVar3;
      }
      goto LAB_00552378;
    }
    fVar5 = (fStack_1c * fVar3 - fVar1 * *(float *)(iVar2 + 0x584)) + *(float *)(param_1 + 0x2f4);
    *(float *)(param_1 + 0x2f4) = fVar5;
    fVar3 = fVar3 * *(float *)(iVar2 + 0x588);
    if (fVar3 < fVar5) {
      *(float *)(param_1 + 0x2f4) = fVar3;
      goto LAB_00552378;
    }
    bVar10 = fVar5 < _DAT_008c41ac |
             (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_008c41ac)) << 10) >> 8);
  }
  if ((POPCOUNT(bVar10) & 1U) != 0) {
    *(undefined4 *)(param_1 + 0x2f4) = 0;
  }
LAB_00552378:
  fVar3 = *(float *)(param_1 + 0x1ac) - fVar1 * *(float *)(iVar2 + 0x4f0);
  *(float *)(param_1 + 0x1ac) = fVar3;
  if (fVar3 < _DAT_008c41ac) {
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  fVar3 = *(float *)(iVar2 + 0x4f8);
  fVar1 = *(float *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(float *)(param_1 + 0x1a8) =
       fVar3 + *(float *)(param_1 + 0x2f0) + *(float *)(param_1 + 0x1ac) +
       *(float *)(param_1 + 0x2ec) + fVar1 + *(float *)(param_1 + 0x2f4);
  return;
}


