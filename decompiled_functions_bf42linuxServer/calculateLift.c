// Original: calculateLift
// Cleaned: calculateLift
// Address: 0x08255B90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::calculateLift(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float) */

longdouble dice::ref2::world::calculateLift(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  float fVar12;
  
  lVar10 = (longdouble)0;
  lVar5 = SQRT((longdouble)*(float *)(param_1 + 8) * (longdouble)*(float *)(param_1 + 8) +
               (longdouble)*(float *)(param_1 + 4) * (longdouble)*(float *)(param_1 + 4) +
               (longdouble)*(float *)param_1 * (longdouble)*(float *)param_1);
  if ((byte)(lVar5 < lVar10 | (byte)((ushort)((ushort)(NAN(lVar5) || NAN(lVar10)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar5 == lVar10) << 0xe) >> 8)) != 0x40) {
    lVar6 = (longdouble)1 / lVar5;
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_1 + 8);
    lVar7 = (longdouble)*(float *)param_3;
    lVar8 = (longdouble)*(float *)(param_3 + 4);
    lVar9 = (longdouble)*(float *)(param_3 + 8);
    lVar11 = (longdouble)fVar2 * lVar6 * lVar8 + (longdouble)fVar1 * lVar6 * lVar7 +
             lVar6 * (longdouble)fVar3 * lVar9;
    if ((byte)(lVar11 < lVar10 | (byte)((ushort)((ushort)(NAN(lVar11) || NAN(lVar10)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar11 == lVar10) << 0xe) >> 8)) != 0x40) {
      if ((longdouble)1 < lVar11) {
        lVar11 = (longdouble)1;
      }
      lVar10 = (longdouble)_DAT_086648ec;
      if (lVar11 < lVar10) {
        lVar11 = lVar10;
      }
      fVar12 = (float)lVar11;
      if (lVar11 <= (longdouble)1) {
        if (lVar11 < lVar10) {
          fVar12 = _DAT_086648ec;
        }
      }
      else {
        fVar12 = 1.0;
      }
      fVar12 = asinf(fVar12);
      lVar5 = (longdouble)(float)lVar5;
      fVar12 = fVar12 * _DAT_08674618;
      if ((float)_DAT_086851d8 <= ABS(fVar12)) {
        lVar10 = (longdouble)0;
      }
      else {
        if (fVar12 < 0.0) {
          fVar4 = fVar12 + _DAT_086851c4;
        }
        else {
          fVar4 = _DAT_086851c4 - fVar12;
        }
        lVar10 = (longdouble)((fVar4 * fVar12) / (float)_DAT_086851e0);
      }
      lVar7 = (longdouble)*(float *)param_3;
      lVar8 = (longdouble)*(float *)(param_3 + 4);
      lVar9 = (longdouble)*(float *)(param_3 + 8);
    }
    lVar10 = (longdouble)
             (float)((lVar7 * (longdouble)(float)((longdouble)fVar1 * lVar6) +
                      lVar8 * (longdouble)(float)((longdouble)fVar2 * lVar6) +
                     lVar9 * (longdouble)(float)(lVar6 * (longdouble)fVar3)) *
                     (longdouble)_DAT_086851e8 + lVar10 * (longdouble)_DAT_0866ebcc) * lVar5 * lVar5
             * (longdouble)param_4 * (longdouble)_DAT_086851c8;
  }
  return lVar10;
}

