// Original: validateCameraDirection
// Cleaned: validateCameraDirection
// Address: 0x085DB1E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectControlInfo::validateCameraDirection(dice::ref2::Vec3 const&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirection(AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar1 = *(int *)(this + 8);
  getCameraBaseTransformation(this,(Mat4 *)&local_5c);
  fVar5 = *(float *)(iVar1 + 0x6c);
  if (((byte)(fVar5 < _DAT_086b75c0 |
              (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_086b75c0)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar5 == _DAT_086b75c0) << 0xe) >> 8)) == 0x40) &&
     (fVar5 = *(float *)(iVar1 + 0x78),
     (byte)(fVar5 < _DAT_08678f0c |
            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_08678f0c)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar5 == _DAT_08678f0c) << 0xe) >> 8)) == 0x40)) {
LAB_085db2c4:
    fVar5 = *(float *)(iVar1 + 0x68);
    if (((byte)(fVar5 < _DAT_086b75c0 |
                (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_086b75c0)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar5 == _DAT_086b75c0) << 0xe) >> 8)) != 0x40) ||
       (fVar5 = *(float *)(iVar1 + 0x74),
       (byte)(fVar5 < _DAT_08678f0c |
              (byte)((ushort)((ushort)(NAN(fVar5) || NAN(_DAT_08678f0c)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar5 == _DAT_08678f0c) << 0xe) >> 8)) != 0x40)) {
      fVar3 = 1.0;
      fVar5 = *(float *)(param_1 + 8) * local_54 +
              *(float *)param_1 * local_5c + *(float *)(param_1 + 4) * local_58;
      fVar2 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar5) && (fVar2 = fVar5, 1.0 < fVar5)) {
        fVar2 = fVar3;
      }
      if ((fVar2 <= 1.0) && (fVar3 = fVar2, fVar2 < _DAT_086648ec)) {
        fVar3 = _DAT_086648ec;
      }
      fVar5 = asinf(fVar3);
      if (*(float *)(param_1 + 8) * local_34 +
          *(float *)param_1 * local_3c + *(float *)(param_1 + 4) * local_38 < 0.0) {
        fVar2 = 1.0;
        if ((fVar5 <= 0.0) && (fVar2 = 0.0, fVar5 < 0.0)) {
          fVar2 = _DAT_086648ec;
        }
        fVar5 = fVar2 * _DAT_08678f0c - fVar5;
      }
      if ((fVar5 < *(float *)(iVar1 + 0x68)) || (*(float *)(iVar1 + 0x74) < fVar5))
      goto LAB_085db3b1;
    }
    uVar4 = 1;
  }
  else {
    fVar3 = 1.0;
    fVar5 = *(float *)(param_1 + 8) * local_44 +
            *(float *)param_1 * local_4c + *(float *)(param_1 + 4) * local_48;
    fVar2 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar5) && (fVar2 = fVar5, 1.0 < fVar5)) {
      fVar2 = fVar3;
    }
    if ((fVar2 <= 1.0) && (fVar3 = fVar2, fVar2 < _DAT_086648ec)) {
      fVar3 = _DAT_086648ec;
    }
    fVar5 = asinf(fVar3);
    if ((*(float *)(iVar1 + 0x6c) <= -fVar5) && (-fVar5 <= *(float *)(iVar1 + 0x78)))
    goto LAB_085db2c4;
LAB_085db3b1:
    uVar4 = 0;
  }
  return uVar4;
}

