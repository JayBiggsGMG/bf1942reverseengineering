// Original: validateCameraDirectionYaw
// Cleaned: validateCameraDirectionYaw
// Address: 0x085DB460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectControlInfo::validateCameraDirectionYaw(dice::ref2::Vec3 const&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirectionYaw
          (AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  float fVar2;
  float __x;
  float fVar3;
  float local_5c;
  float local_58;
  float local_54;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar1 = *(int *)(this + 8);
  getCameraBaseTransformation(this,(Mat4 *)&local_5c);
  fVar3 = *(float *)(iVar1 + 0x68);
  if (((byte)(fVar3 < _DAT_086b75c0 |
              (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_086b75c0)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar3 == _DAT_086b75c0) << 0xe) >> 8)) != 0x40) ||
     (fVar3 = *(float *)(iVar1 + 0x74),
     (byte)(fVar3 < _DAT_08678f0c |
            (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_08678f0c)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar3 == _DAT_08678f0c) << 0xe) >> 8)) != 0x40)) {
    __x = 1.0;
    fVar3 = *(float *)(param_1 + 8) * local_54 +
            *(float *)param_1 * local_5c + *(float *)(param_1 + 4) * local_58;
    fVar2 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar3) && (fVar2 = fVar3, 1.0 < fVar3)) {
      fVar2 = __x;
    }
    if ((fVar2 <= 1.0) && (__x = fVar2, fVar2 < _DAT_086648ec)) {
      __x = _DAT_086648ec;
    }
    fVar3 = asinf(__x);
    if (*(float *)(param_1 + 8) * local_34 +
        *(float *)param_1 * local_3c + *(float *)(param_1 + 4) * local_38 < 0.0) {
      fVar2 = 1.0;
      if ((fVar3 <= 0.0) && (fVar2 = 0.0, fVar3 < 0.0)) {
        fVar2 = _DAT_086648ec;
      }
      fVar3 = fVar2 * _DAT_08678f0c - fVar3;
    }
    if ((fVar3 < *(float *)(iVar1 + 0x68)) || (*(float *)(iVar1 + 0x74) < fVar3)) {
      return 0;
    }
  }
  return 1;
}

