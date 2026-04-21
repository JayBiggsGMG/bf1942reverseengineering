// Original: checkCapsuleCollision
// Cleaned: checkCapsuleCollision
// Address: 0x083B5580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::checkCapsuleCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble
dice::ref2::geom::checkCapsuleCollision(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  
  fVar3 = *(float *)(param_4 + 4) - *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_4 + 8) - *(float *)(param_3 + 8);
  lVar6 = (longdouble)(*(float *)param_2 - *(float *)param_1);
  lVar7 = (longdouble)(*(float *)(param_2 + 4) - *(float *)(param_1 + 4));
  lVar8 = (longdouble)(*(float *)(param_2 + 8) - *(float *)(param_1 + 8));
  lVar9 = (longdouble)(*(float *)param_4 - *(float *)param_3);
  fVar1 = (float)(lVar8 * lVar8 +
                 (longdouble)(float)(lVar7 * lVar7 + (longdouble)(float)(lVar6 * lVar6)));
  lVar10 = -((longdouble)fVar4 * lVar8 + (longdouble)fVar3 * lVar7 + lVar6 * lVar9);
  lVar11 = (longdouble)(*(float *)param_1 - *(float *)param_3);
  lVar12 = (longdouble)(*(float *)(param_1 + 4) - *(float *)(param_3 + 4));
  fVar5 = fVar4 * fVar4 + fVar3 * fVar3 + (float)(lVar9 * lVar9);
  lVar13 = (longdouble)(*(float *)(param_1 + 8) - *(float *)(param_3 + 8));
  lVar7 = lVar7 * lVar12 + lVar11 * lVar6 + lVar8 * lVar13;
  fVar2 = (float)(lVar13 * lVar13 + (longdouble)(float)(lVar11 * lVar11 + lVar12 * lVar12));
  lVar6 = ABS((longdouble)fVar1 * (longdouble)fVar5 - lVar10 * lVar10);
  if (lVar6 < (longdouble)_DAT_086856a4) {
    if (lVar10 <= (longdouble)0) {
      if ((longdouble)fVar1 <= -lVar7) {
LAB_083b592a:
        lVar6 = lVar7 + lVar7 + (longdouble)fVar1;
        goto LAB_083b57b1;
      }
      if ((longdouble)0 < lVar7) {
        lVar8 = -(lVar11 * lVar9 + lVar12 * (longdouble)fVar3 + lVar13 * (longdouble)fVar4);
        if (-lVar10 <= lVar7) goto LAB_083b5813;
        lVar6 = ((longdouble)fVar5 * (-lVar7 / lVar10) + lVar8 + lVar8) * (-lVar7 / lVar10);
        goto LAB_083b57b1;
      }
LAB_083b5854:
      lVar6 = -lVar7 / (longdouble)fVar1;
    }
    else {
      if ((longdouble)0 <= lVar7) goto LAB_083b5864;
      if ((longdouble)fVar1 < -lVar7) {
        lVar6 = -(lVar11 * lVar9 + lVar12 * (longdouble)fVar3 + lVar13 * (longdouble)fVar4);
        if (-((longdouble)fVar1 + lVar7) < lVar10) {
          lVar8 = -((longdouble)fVar1 + lVar7) / lVar10;
          lVar10 = lVar10 + lVar6;
          lVar6 = lVar8 * (lVar10 + lVar10 + (longdouble)fVar5 * lVar8) +
                  lVar7 + lVar7 + (longdouble)fVar1 + (longdouble)fVar2;
        }
        else {
          lVar6 = lVar10 + lVar7 + lVar6;
          lVar6 = (longdouble)fVar1 + (longdouble)fVar5 + (longdouble)fVar2 + lVar6 + lVar6;
        }
        goto LAB_083b57b4;
      }
      lVar6 = -lVar7 / (longdouble)fVar1;
    }
    lVar6 = lVar6 * lVar7;
    goto LAB_083b57b1;
  }
  lVar8 = -(lVar11 * lVar9 + lVar12 * (longdouble)fVar3 + lVar13 * (longdouble)fVar4);
  lVar9 = lVar10 * lVar8 - (longdouble)fVar5 * lVar7;
  lVar11 = lVar10 * lVar7 - (longdouble)fVar1 * lVar8;
  if (lVar9 < (longdouble)0) {
    if (lVar11 < (longdouble)0) {
      if ((longdouble)0 <= lVar7) goto LAB_083b59a9;
LAB_083b5835:
      lVar6 = (longdouble)fVar1;
      if (-lVar7 < lVar6) goto LAB_083b5854;
      lVar7 = lVar7 + lVar7;
    }
    else {
      if ((lVar6 < lVar11) && (lVar10 + lVar7 < (longdouble)0)) {
LAB_083b57d3:
        if ((longdouble)fVar1 <= -(lVar10 + lVar7)) {
          lVar8 = lVar8 + lVar10 + lVar7;
          lVar6 = lVar8 + lVar8 + (longdouble)fVar1 + (longdouble)fVar5 + (longdouble)fVar2;
          goto LAB_083b57b4;
        }
LAB_083b57f9:
        lVar6 = (-(lVar10 + lVar7) / (longdouble)fVar1) * (lVar10 + lVar7) + (longdouble)fVar5 +
                lVar8 + lVar8;
        goto LAB_083b57b1;
      }
LAB_083b59a9:
      if ((longdouble)0 <= lVar8) goto LAB_083b5864;
      lVar6 = (longdouble)fVar5;
      if (-lVar8 < lVar6) {
        lVar6 = (-lVar8 / (longdouble)fVar5) * lVar8;
        goto LAB_083b57b1;
      }
      lVar7 = lVar8 + lVar8;
    }
    lVar6 = lVar6 + lVar7;
  }
  else if (lVar6 < lVar9) {
    if (lVar11 < (longdouble)0) {
      if (-lVar7 < (longdouble)fVar1) {
        if (lVar7 < (longdouble)0) goto LAB_083b5854;
        goto LAB_083b5864;
      }
    }
    else if ((lVar6 < lVar11) && (-(lVar10 + lVar7) <= (longdouble)fVar1)) {
      if (lVar10 + lVar7 < (longdouble)0) goto LAB_083b57f9;
      goto LAB_083b5813;
    }
    lVar10 = lVar10 + lVar8;
    if ((longdouble)0 <= lVar10) goto LAB_083b592a;
    if ((longdouble)fVar5 <= -lVar10) {
      lVar6 = (longdouble)fVar1 + (longdouble)fVar5 + (longdouble)fVar2 +
              lVar7 + lVar10 + lVar7 + lVar10;
      goto LAB_083b57b4;
    }
    lVar6 = (-lVar10 / (longdouble)fVar5) * lVar10 + (longdouble)fVar1 + lVar7 + lVar7;
  }
  else {
    if (lVar11 < (longdouble)0) {
      if (lVar7 < (longdouble)0) goto LAB_083b5835;
LAB_083b5864:
      lVar6 = (longdouble)fVar2;
      goto LAB_083b57b4;
    }
    if (lVar11 <= lVar6) {
      lVar9 = lVar9 * ((longdouble)1 / lVar6);
      lVar11 = lVar11 * ((longdouble)1 / lVar6);
      lVar6 = ((longdouble)fVar1 * lVar9 + lVar10 * lVar11 + lVar7 + lVar7) * lVar9 +
              lVar11 * (lVar10 * lVar9 + (longdouble)fVar5 * lVar11 + lVar8 + lVar8);
      goto LAB_083b57b1;
    }
    if (lVar10 + lVar7 < (longdouble)0) goto LAB_083b57d3;
LAB_083b5813:
    lVar6 = lVar8 + lVar8 + (longdouble)fVar5;
  }
LAB_083b57b1:
  lVar6 = lVar6 + (longdouble)fVar2;
LAB_083b57b4:
  return ABS(lVar6);
}

