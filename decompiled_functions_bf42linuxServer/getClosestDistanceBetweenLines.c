// Original: getClosestDistanceBetweenLines
// Cleaned: getClosestDistanceBetweenLines
// Address: 0x0837C2F0


/* dice::ref2::geom::getClosestDistanceBetweenLines(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, float&, float&, float&) */

void dice::ref2::geom::getClosestDistanceBetweenLines
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,float *param_5,
               float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longdouble lVar17;
  longdouble lVar18;
  float local_80;
  Vec3 *local_7c [12];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c [4];
  float local_2c [7];
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  local_2c[0] = fVar3 - fVar1;
  local_2c[1] = fVar5 - fVar2;
  local_2c[2] = fVar6 - fVar4;
  local_4c = *(float *)param_4 - *(float *)param_3;
  local_48 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  local_44 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  local_3c[0] = local_4c;
  local_3c[1] = local_48;
  fVar8 = 0.0;
  local_3c[2] = local_44;
  iVar16 = 0;
  do {
    iVar14 = iVar16;
    iVar16 = iVar14 + 1;
    iVar11 = iVar16 % 3;
    iVar12 = (iVar14 + 2) % 3;
    fVar7 = local_2c[iVar14];
    if ((byte)(fVar7 < 0.0 | (byte)((ushort)((ushort)NAN(fVar7) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar7 == 0.0) << 0xe) >> 8)) != 0x40) {
      fVar9 = fVar7 * local_3c[iVar11] - local_3c[iVar14] * local_2c[iVar11];
      iVar15 = iVar14;
      if (((byte)(fVar9 < 0.0 | (byte)((ushort)((ushort)NAN(fVar9) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar9 == 0.0) << 0xe) >> 8)) != 0x40) ||
         (fVar7 = fVar7 * local_3c[iVar12] - local_3c[iVar14] * local_2c[iVar12], iVar11 = iVar12,
         (byte)(fVar7 < 0.0 | (byte)((ushort)((ushort)NAN(fVar7) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar7 == 0.0) << 0xe) >> 8)) != 0x40)) break;
    }
    iVar15 = iVar16;
  } while (iVar16 < 3);
  if (iVar15 == 3) {
    local_7c[0] = param_1;
    local_7c[1] = param_2;
    lVar18 = (longdouble)0;
    local_7c[2] = param_3;
    local_7c[3] = param_4;
    iVar16 = 0;
    do {
      uVar13 = 3U - iVar16 & 0xfffffffe;
      lVar17 = (longdouble)
               getClosestDistanceToLine
                         (local_7c[iVar16],local_7c[uVar13],local_7c[uVar13 + 1],&local_80);
      lVar18 = (longdouble)(float)lVar18;
      if (((lVar18 <= (longdouble)local_80) && ((longdouble)local_80 < (longdouble)1)) ||
         ((byte)(lVar17 < lVar18 | (byte)((ushort)((ushort)(NAN(lVar17) || NAN(lVar18)) << 10) >> 8)
                | (byte)((ushort)((ushort)(lVar17 == lVar18) << 0xe) >> 8)) == 0x40)) {
        *param_7 = (float)lVar17;
        return;
      }
      if (lVar17 < (longdouble)*param_7) {
        *param_7 = (float)lVar17;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < 4);
  }
  else {
    fVar7 = local_2c[iVar14];
    fVar9 = ((*(float *)(param_1 + iVar11 * 4) - *(float *)(param_3 + iVar11 * 4)) * fVar7 +
            local_2c[iVar11] * (*(float *)(param_3 + iVar14 * 4) - *(float *)(param_1 + iVar14 * 4))
            ) / (fVar7 * local_3c[iVar11] - local_2c[iVar11] * local_3c[iVar14]);
    fVar7 = (local_3c[iVar14] * fVar9 +
            (*(float *)(param_3 + iVar14 * 4) - *(float *)(param_1 + iVar14 * 4))) / fVar7;
    *param_5 = fVar7;
    *param_6 = fVar9;
    fVar10 = fVar8;
    if ((0.0 <= fVar9) && (fVar10 = fVar9, 1.0 < fVar9)) {
      fVar10 = 1.0;
    }
    if ((0.0 <= fVar7) && (fVar8 = fVar7, 1.0 < fVar7)) {
      fVar8 = 1.0;
    }
    fVar1 = ((fVar3 - fVar1) * fVar8 + *(float *)param_1) - (local_4c * fVar10 + *(float *)param_3);
    fVar3 = ((fVar5 - fVar2) * fVar8 + *(float *)(param_1 + 4)) -
            (local_48 * fVar10 + *(float *)(param_3 + 4));
    fVar2 = (fVar8 * (fVar6 - fVar4) + *(float *)(param_1 + 8)) -
            (fVar10 * local_44 + *(float *)(param_3 + 8));
    *param_7 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  }
  return;
}

