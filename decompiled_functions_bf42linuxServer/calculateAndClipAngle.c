// Original: calculateAndClipAngle
// Cleaned: calculateAndClipAngle
// Address: 0x081DE500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundle::calculateAndClipAngle(dice::ref2::world::RotationalBundleTemplate
   const*, int, float) */

void __thiscall
dice::ref2::world::RotationalBundle::calculateAndClipAngle
          (RotationalBundle *this,RotationalBundleTemplate *param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  RotationalBundle *pRVar6;
  
  fVar3 = _DAT_0867c96c;
  fVar4 = 0.0;
  fVar2 = *(float *)(param_1 + param_2 * 4 + 0x180);
  if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) &&
     (fVar2 = *(float *)(param_1 + param_2 * 4 + 0x18c),
     (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) {
    return;
  }
  if (param_1[0x1a7] == (RotationalBundleTemplate)0x0) {
LAB_081de91a:
    fVar2 = *(float *)(this + param_2 * 4 + 0x11c);
    *(undefined4 *)(this + param_2 * 4 + 0x128) = 0;
  }
  else {
    pRVar6 = this + param_2 * 4 + 0x128;
    if (*(float *)pRVar6 * *(float *)(this + param_2 * 4 + 0x11c) < 0.0) goto LAB_081de91a;
    fVar2 = *(float *)pRVar6 + *(float *)(this + param_2 * 4 + 0x11c);
    *(float *)pRVar6 = fVar2;
    if (fVar3 < fVar2) {
      *(float *)pRVar6 = fVar3;
    }
    if (*(float *)(this + param_2 * 4 + 0x128) < _DAT_0867c970) {
      *(float *)(this + param_2 * 4 + 0x128) = _DAT_0867c970;
    }
    fVar3 = *(float *)(this + param_2 * 4 + 0x128);
    fVar2 = 1.0;
    if ((fVar3 <= 1.0) && (fVar2 = fVar3, fVar3 < _DAT_086648ec)) {
      fVar2 = _DAT_086648ec;
    }
    *(float *)(this + param_2 * 4 + 0x128) = *(float *)(this + param_2 * 4 + 0x128) - fVar2;
  }
  if (param_1[0x1a4] == (RotationalBundleTemplate)0x0) {
    if (*(float *)(param_1 + param_2 * 4 + 0x180) <= 0.0) {
      if (0.0 <= *(float *)(param_1 + param_2 * 4 + 0x180)) goto LAB_081de655;
      fVar2 = -fVar2;
    }
    fVar4 = fVar2 * *(float *)(param_1 + param_2 * 4 + 0x174);
  }
  else {
    if (*(float *)(param_1 + param_2 * 4 + 0x180) <= 0.0) {
      if (0.0 <= *(float *)(param_1 + param_2 * 4 + 0x180)) goto LAB_081de655;
      fVar2 = -fVar2;
    }
    fVar4 = fVar2 * *(float *)(param_1 + param_2 * 4 + 0x15c);
  }
LAB_081de655:
  if (param_1[0x1a4] == (RotationalBundleTemplate)0x0) {
    pRVar6 = this + param_2 * 4 + 0x110;
    if (fVar4 <= *(float *)pRVar6) {
      pRVar6 = this + param_2 * 4 + 0x110;
      if ((fVar4 < *(float *)pRVar6) &&
         (fVar2 = *(float *)pRVar6 - ABS(*(float *)(param_1 + param_2 * 4 + 0x180)) * param_3,
         *(float *)pRVar6 = fVar2, fVar2 < fVar4)) {
        *(float *)pRVar6 = fVar4;
      }
    }
    else {
      fVar2 = ABS(*(float *)(param_1 + param_2 * 4 + 0x180)) * param_3 + *(float *)pRVar6;
      *(float *)pRVar6 = fVar2;
      if (fVar4 < fVar2) {
        *(float *)pRVar6 = fVar4;
      }
    }
    iVar1 = param_2 * 4;
    pRVar6 = this + iVar1 + 0x104;
    fVar2 = *(float *)(this + iVar1 + 0x110) * param_3 + *(float *)pRVar6;
    *(float *)pRVar6 = fVar2;
    *(float *)pRVar6 = param_3 * *(float *)(param_1 + iVar1 + 0x18c) + fVar2;
  }
  else {
    pRVar6 = this + param_2 * 4 + 0x104;
    if (fVar4 <= *(float *)pRVar6) {
      pRVar6 = this + param_2 * 4 + 0x104;
      if (*(float *)pRVar6 <= fVar4) goto LAB_081de6ab;
      fVar2 = *(float *)pRVar6 - ABS(*(float *)(param_1 + param_2 * 4 + 0x180)) * param_3;
      bVar5 = fVar4 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar4 == fVar2) << 0xe) >> 8);
      *(float *)pRVar6 = fVar2;
    }
    else {
      fVar2 = ABS(*(float *)(param_1 + param_2 * 4 + 0x180)) * param_3 + *(float *)pRVar6;
      bVar5 = fVar2 < fVar4 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar4) << 0xe) >> 8);
      *(float *)pRVar6 = fVar2;
    }
    if (bVar5 == 0) {
      *(float *)pRVar6 = fVar4;
    }
  }
LAB_081de6ab:
  fVar2 = *(float *)(param_1 + param_2 * 4 + 0x15c);
  if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) &&
     (fVar2 = *(float *)(param_1 + param_2 * 4 + 0x150),
     (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) {
    fVar2 = *(float *)(this + param_2 * 4 + 0x104);
    if (_DAT_0867461c < fVar2) {
      *(float *)(this + param_2 * 4 + 0x104) = fVar2 - _DAT_08674620;
    }
    fVar2 = *(float *)(this + param_2 * 4 + 0x104);
    if (fVar2 < _DAT_08674624) {
      *(float *)(this + param_2 * 4 + 0x104) = fVar2 + _DAT_08674620;
    }
LAB_081de728:
    this[0x141] = (RotationalBundle)0x0;
  }
  else {
    pRVar6 = this + param_2 * 4 + 0x104;
    fVar2 = *(float *)(param_1 + param_2 * 4 + 0x15c);
    if (*(float *)pRVar6 <= fVar2) {
      pRVar6 = this + param_2 * 4 + 0x104;
      fVar2 = *(float *)(param_1 + param_2 * 4 + 0x150);
      if (fVar2 <= *(float *)pRVar6) goto LAB_081de728;
    }
    *(float *)pRVar6 = fVar2;
  }
  return;
}

