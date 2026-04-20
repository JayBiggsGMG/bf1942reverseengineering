// Original: validateCameraDirectionByPos
// Cleaned: validateCameraDirectionByPos
// Address: 0x085DAE50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectControlInfo::validateCameraDirectionByPos(dice::ref2::Pos3 const&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectControlInfo::validateCameraDirectionByPos
          (AIObjectControlInfo *this,Pos3 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = *(int *)(this + 8);
  getCameraBaseTransformation(this,(Mat4 *)&local_5c);
  local_6c = *(float *)param_1 - local_2c;
  local_68 = *(float *)(param_1 + 4) - local_28;
  local_64 = *(float *)(param_1 + 8) - local_24;
  fVar2 = 1.0;
  fVar6 = local_6c * local_6c + local_68 * local_68 + local_64 * local_64;
  if (ABS(fVar6 - 1.0) < _DAT_08665f9c) {
LAB_085db1c7:
    iVar5 = 0;
  }
  else {
    if (_DAT_08665f9c <= ABS(fVar6)) {
      fVar6 = 1.0 / SQRT(fVar6);
      local_6c = local_6c * fVar6;
      local_68 = local_68 * fVar6;
      local_64 = fVar6 * local_64;
      goto LAB_085db1c7;
    }
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    iVar5 = -0x4e21;
  }
  if (iVar5 != 0) {
    return 0;
  }
  fVar6 = *(float *)(iVar1 + 0x6c);
  if (((byte)(fVar6 < _DAT_086b75c0 |
              (byte)((ushort)((ushort)(NAN(fVar6) || NAN(_DAT_086b75c0)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar6 == _DAT_086b75c0) << 0xe) >> 8)) == 0x40) &&
     (fVar6 = *(float *)(iVar1 + 0x78),
     (byte)(fVar6 < _DAT_08678f0c |
            (byte)((ushort)((ushort)(NAN(fVar6) || NAN(_DAT_08678f0c)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar6 == _DAT_08678f0c) << 0xe) >> 8)) == 0x40)) {
LAB_085db005:
    fVar6 = *(float *)(iVar1 + 0x68);
    if (((byte)(fVar6 < _DAT_086b75c0 |
                (byte)((ushort)((ushort)(NAN(fVar6) || NAN(_DAT_086b75c0)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar6 == _DAT_086b75c0) << 0xe) >> 8)) != 0x40) ||
       (fVar6 = *(float *)(iVar1 + 0x74),
       (byte)(fVar6 < _DAT_08678f0c |
              (byte)((ushort)((ushort)(NAN(fVar6) || NAN(_DAT_08678f0c)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar6 == _DAT_08678f0c) << 0xe) >> 8)) != 0x40)) {
      fVar3 = 1.0;
      fVar6 = local_64 * local_54 + local_6c * local_5c + local_68 * local_58;
      fVar2 = _DAT_086648ec;
      if ((_DAT_086648ec <= fVar6) && (fVar2 = fVar6, 1.0 < fVar6)) {
        fVar2 = fVar3;
      }
      if ((fVar2 <= 1.0) && (fVar3 = fVar2, fVar2 < _DAT_086648ec)) {
        fVar3 = _DAT_086648ec;
      }
      fVar6 = asinf(fVar3);
      if (local_64 * local_34 + local_6c * local_3c + local_68 * local_38 < 0.0) {
        fVar2 = 1.0;
        if ((fVar6 <= 0.0) && (fVar2 = 0.0, fVar6 < 0.0)) {
          fVar2 = _DAT_086648ec;
        }
        fVar6 = fVar2 * _DAT_08678f0c - fVar6;
      }
      if ((fVar6 < *(float *)(iVar1 + 0x68)) || (*(float *)(iVar1 + 0x74) < fVar6))
      goto LAB_085db0f4;
    }
    uVar4 = 1;
  }
  else {
    fVar3 = local_64 * local_44 + local_68 * local_48 + local_6c * local_4c;
    fVar6 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar3) && (fVar6 = fVar3, 1.0 < fVar3)) {
      fVar6 = fVar2;
    }
    if ((fVar6 <= 1.0) && (fVar2 = fVar6, fVar6 < _DAT_086648ec)) {
      fVar2 = _DAT_086648ec;
    }
    fVar6 = asinf(fVar2);
    if ((*(float *)(iVar1 + 0x6c) <= -fVar6) && (-fVar6 <= *(float *)(iVar1 + 0x78)))
    goto LAB_085db005;
LAB_085db0f4:
    uVar4 = 0;
  }
  return uVar4;
}

