// Original: intersectRayWithPoly
// Cleaned: intersectRayWithPoly
// Address: 0x08396530


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::HeightMap::intersectRayWithPoly(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::intersectRayWithPoly
          (HeightMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
          Vec3 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  bool bVar17;
  float local_1e4;
  float local_1e0;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar17 = false;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 8);
  fVar14 = *(float *)(param_1 + 4) * _DAT_0869b7bc;
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 8);
  fVar15 = *(float *)(param_2 + 4) * _DAT_0869b7bc;
  local_1e0 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 8);
  fVar12 = *(float *)(param_3 + 4) * _DAT_0869b7bc;
  fVar6 = *(float *)param_4;
  fVar7 = *(float *)(param_4 + 8);
  fVar13 = *(float *)(param_4 + 4) * _DAT_0869b7bc;
  local_1e4 = *(float *)param_5;
  fVar11 = _DAT_0869b7bc * *(float *)(param_5 + 4);
  fVar8 = *(float *)(param_5 + 8);
  local_24 = fVar7 - fVar5;
  local_28 = fVar13 - fVar12;
  local_34 = fVar8 - fVar5;
  local_2c = fVar6 - local_1e0;
  local_38 = fVar11 - fVar12;
  local_3c = local_1e4 - local_1e0;
  local_4c = local_28 * local_34 - local_24 * local_38;
  local_48 = local_24 * local_3c - local_34 * local_2c;
  local_44 = local_2c * local_38 - local_28 * local_3c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4c);
  fVar10 = local_44 * fVar4 + local_4c * fVar3 + local_48 * fVar15;
  if ((byte)(fVar10 < 0.0 | (byte)((ushort)((ushort)NAN(fVar10) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar10 == 0.0) << 0xe) >> 8)) == 0x40) {
    return 0;
  }
  if ((0.0 < fVar10) ||
     (fVar10 = -(local_44 * fVar2 + local_48 * fVar14 + fVar1 * local_4c +
                -(local_44 * fVar5 + local_4c * local_1e0 + local_48 * fVar12)) / fVar10,
     fVar10 <= 0.0)) {
LAB_08396981:
    uVar16 = 0;
  }
  else {
    *(float *)param_6 = fVar3 * fVar10 + fVar1;
    *(float *)(param_6 + 4) = fVar15 * fVar10 + fVar14;
    *(float *)(param_6 + 8) = fVar10 * fVar4 + fVar2;
    if (ABS(-local_4c) <= ABS(-local_48)) {
      if (ABS(-local_48) <= ABS(-local_44)) goto LAB_08396c16;
      fVar1 = *(float *)param_6;
LAB_083967e9:
      fVar2 = *(float *)(param_6 + 8);
      fVar11 = fVar8;
      fVar12 = fVar5;
      fVar13 = fVar7;
    }
    else {
      if (ABS(-local_44) < ABS(-local_4c)) {
        fVar1 = *(float *)(param_6 + 4);
        fVar6 = fVar13;
        local_1e4 = fVar11;
        local_1e0 = fVar12;
        goto LAB_083967e9;
      }
LAB_08396c16:
      fVar1 = *(float *)param_6;
      fVar2 = *(float *)(param_6 + 4);
    }
    if ((byte)(fVar13 < fVar12 | (byte)((ushort)((ushort)(NAN(fVar13) || NAN(fVar12)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar13 == fVar12) << 0xe) >> 8)) == 0x40) {
      if ((byte)(fVar12 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar12) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar12 == fVar2) << 0xe) >> 8)) != 0x40) goto LAB_08396880;
      if ((fVar1 < local_1e0) || (fVar6 < fVar1)) {
        if (fVar6 <= fVar1) {
          bVar9 = local_1e0 < fVar1;
          goto LAB_0839684d;
        }
        goto LAB_08396880;
      }
    }
    else {
      if ((byte)(fVar6 < local_1e0 |
                 (byte)((ushort)((ushort)(NAN(fVar6) || NAN(local_1e0)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar6 == local_1e0) << 0xe) >> 8)) == 0x40) {
        if (fVar12 <= fVar2) {
          bVar9 = fVar13 < fVar2;
LAB_0839684d:
          if (!bVar9) goto LAB_0839685e;
        }
      }
      else if ((((fVar12 <= fVar2) && (fVar2 <= fVar13)) || ((fVar13 <= fVar2 && (fVar2 <= fVar12)))
               ) && (fVar1 < ((fVar6 - local_1e0) * (fVar2 - fVar12)) / (fVar13 - fVar12) +
                             local_1e0)) {
        bVar17 = true;
      }
LAB_08396880:
      if ((byte)(fVar11 < fVar13 | (byte)((ushort)((ushort)(NAN(fVar11) || NAN(fVar13)) << 10) >> 8)
                | (byte)((ushort)((ushort)(fVar11 == fVar13) << 0xe) >> 8)) == 0x40) {
        if ((byte)(fVar13 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar13) || NAN(fVar2)) << 10) >> 8)
                  | (byte)((ushort)((ushort)(fVar13 == fVar2) << 0xe) >> 8)) == 0x40) {
          if ((fVar6 <= fVar1) && (fVar1 <= local_1e4)) goto LAB_0839685e;
          if (local_1e4 <= fVar1) {
            bVar9 = fVar6 < fVar1;
            goto LAB_083968e7;
          }
        }
      }
      else if ((byte)(local_1e4 < fVar6 |
                      (byte)((ushort)((ushort)(NAN(local_1e4) || NAN(fVar6)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_1e4 == fVar6) << 0xe) >> 8)) == 0x40) {
        if (fVar13 <= fVar2) {
          bVar9 = fVar11 < fVar2;
LAB_083968e7:
          if (!bVar9) goto LAB_0839685e;
        }
      }
      else if ((((fVar13 <= fVar2) && (fVar2 <= fVar11)) || ((fVar11 <= fVar2 && (fVar2 <= fVar13)))
               ) && (fVar1 < ((local_1e4 - fVar6) * (fVar2 - fVar13)) / (fVar11 - fVar13) + fVar6))
      {
        bVar17 = (bool)(bVar17 ^ 1);
      }
      if ((byte)(fVar12 < fVar11 | (byte)((ushort)((ushort)(NAN(fVar12) || NAN(fVar11)) << 10) >> 8)
                | (byte)((ushort)((ushort)(fVar12 == fVar11) << 0xe) >> 8)) == 0x40) {
        if ((byte)(fVar12 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar12) || NAN(fVar2)) << 10) >> 8)
                  | (byte)((ushort)((ushort)(fVar12 == fVar2) << 0xe) >> 8)) == 0x40) {
          if ((local_1e0 <= fVar1) && (fVar1 <= local_1e4)) goto LAB_0839685e;
          if (local_1e4 <= fVar1) {
            bVar9 = local_1e0 < fVar1;
            goto LAB_0839695c;
          }
        }
      }
      else {
        local_1e0 = local_1e0 - local_1e4;
        if ((byte)(local_1e0 < 0.0 | (byte)((ushort)((ushort)NAN(local_1e0) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_1e0 == 0.0) << 0xe) >> 8)) == 0x40) {
          if ((((fVar11 <= fVar2) && (fVar2 <= fVar12)) || ((fVar12 <= fVar2 && (fVar2 <= fVar11))))
             && (fVar1 < ((fVar2 - fVar11) * local_1e0) / (fVar12 - fVar11) + local_1e4)) {
            bVar17 = (bool)(bVar17 ^ 1);
          }
        }
        else if (fVar11 <= fVar2) {
          bVar9 = fVar12 < fVar2;
LAB_0839695c:
          if (!bVar9) goto LAB_0839685e;
        }
      }
      if (!bVar17) goto LAB_08396981;
    }
LAB_0839685e:
    uVar16 = 1;
    *(float *)(param_6 + 4) = _DAT_0869b7c0 * *(float *)(param_6 + 4);
  }
  return uVar16;
}

