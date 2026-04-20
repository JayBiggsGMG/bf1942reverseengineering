// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0823B210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundleNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::updateStateMask
          (RotationalBundleNetworkable *this,uint *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = *(int *)(this + 0x3c);
  if ((*(uint *)(iVar7 + 4) & 1) != 0) {
    return;
  }
  iVar3 = *(int *)(this + 0x28);
  uVar8 = iVar3 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar8;
  iVar6 = uVar8 * 0x2c;
  iVar5 = iVar6 + *(int *)(this + 0x50);
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar7 + 0x104);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar7 + 0x108);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar7 + 0x10c);
  fVar4 = _DAT_0867461c;
  iVar7 = *(int *)(this + 0x50);
  fVar1 = *(float *)(iVar6 + 0x10 + iVar7);
  fVar2 = *(float *)(iVar7 + 0x10 + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 1;
    iVar7 = *(int *)(this + 0x50);
    iVar6 = iVar6 + iVar7;
    fVar1 = *(float *)(iVar6 + 0x10);
    if (fVar1 <= fVar4) {
      iVar6 = iVar7 + uVar8 * 0x2c;
      fVar1 = *(float *)(iVar6 + 0x10);
      if (_DAT_08674624 <= fVar1) goto LAB_0823b2f3;
      fVar1 = fVar1 + (float)(int)ROUND(-fVar1 / fVar4) * fVar4;
    }
    else {
      fVar1 = fVar1 - (float)(int)ROUND(fVar1 / fVar4) * fVar4;
    }
    *(float *)(iVar6 + 0x10) = fVar1;
    iVar7 = *(int *)(this + 0x50);
  }
LAB_0823b2f3:
  fVar4 = _DAT_0867461c;
  fVar1 = *(float *)(uVar8 * 0x2c + 0x14 + iVar7);
  fVar2 = *(float *)(iVar7 + 0x14 + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 2;
    iVar7 = *(int *)(this + 0x50);
    iVar6 = uVar8 * 0x2c + iVar7;
    fVar1 = *(float *)(iVar6 + 0x14);
    if (fVar1 <= fVar4) {
      iVar6 = iVar7 + uVar8 * 0x2c;
      fVar1 = *(float *)(iVar6 + 0x14);
      if (_DAT_08674624 <= fVar1) goto LAB_0823b379;
      fVar1 = fVar1 + (float)(int)ROUND(-fVar1 / fVar4) * fVar4;
    }
    else {
      fVar1 = fVar1 - (float)(int)ROUND(fVar1 / fVar4) * fVar4;
    }
    *(float *)(iVar6 + 0x14) = fVar1;
    iVar7 = *(int *)(this + 0x50);
  }
LAB_0823b379:
  fVar4 = _DAT_0867461c;
  fVar1 = *(float *)(uVar8 * 0x2c + 0x18 + iVar7);
  fVar2 = *(float *)(iVar7 + 0x18 + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 4;
    iVar7 = *(int *)(this + 0x50);
    iVar6 = uVar8 * 0x2c + iVar7;
    fVar1 = *(float *)(iVar6 + 0x18);
    if (fVar1 <= fVar4) {
      iVar6 = iVar7 + uVar8 * 0x2c;
      fVar1 = *(float *)(iVar6 + 0x18);
      if (_DAT_08674624 <= fVar1) goto LAB_0823b3ff;
      fVar1 = fVar1 + (float)(int)ROUND(-fVar1 / fVar4) * fVar4;
    }
    else {
      fVar1 = fVar1 - (float)(int)ROUND(fVar1 / fVar4) * fVar4;
    }
    *(float *)(iVar6 + 0x18) = fVar1;
    iVar7 = *(int *)(this + 0x50);
  }
LAB_0823b3ff:
  iVar6 = *(int *)(this + 0x3c);
  iVar7 = iVar7 + uVar8 * 0x2c;
  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar6 + 0x110);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar6 + 0x114);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0x118);
  iVar7 = *(int *)(this + 0x50);
  fVar1 = *(float *)(uVar8 * 0x2c + 4 + iVar7);
  fVar2 = *(float *)(iVar7 + 4 + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 8;
    iVar7 = *(int *)(this + 0x50);
  }
  fVar1 = *(float *)(iVar7 + 8 + uVar8 * 0x2c);
  fVar2 = *(float *)(iVar7 + 8 + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 0x10;
    iVar7 = *(int *)(this + 0x50);
  }
  fVar1 = *(float *)(iVar7 + 0xc + uVar8 * 0x2c);
  fVar2 = *(float *)(iVar7 + 0xc + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 0x20;
    iVar7 = *(int *)(this + 0x50);
  }
  *(undefined4 *)(iVar7 + 0x1c + uVar8 * 0x2c) = *(undefined4 *)(*(int *)(this + 0x3c) + 300);
  fVar1 = *(float *)(*(int *)(this + 0x50) + 0x1c + uVar8 * 0x2c);
  fVar2 = *(float *)(*(int *)(this + 0x50) + 0x1c + iVar3 * 0x2c);
  if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
    *param_1 = *param_1 | 0x40;
  }
  return;
}

