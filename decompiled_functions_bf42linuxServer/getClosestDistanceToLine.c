// Original: getClosestDistanceToLine
// Cleaned: getClosestDistanceToLine
// Address: 0x0837C150


/* dice::ref2::geom::getClosestDistanceToLine(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float&) */

longdouble
dice::ref2::geom::getClosestDistanceToLine(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float *param_4)

{
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  
  fVar1 = *(float *)param_3 - *(float *)param_2;
  lVar2 = (longdouble)(*(float *)(param_1 + 4) - *(float *)(param_2 + 4));
  lVar3 = (longdouble)(*(float *)(param_3 + 4) - *(float *)(param_2 + 4));
  lVar4 = (longdouble)(*(float *)param_1 - *(float *)param_2);
  lVar5 = (longdouble)(*(float *)(param_1 + 8) - *(float *)(param_2 + 8));
  lVar6 = (longdouble)(*(float *)(param_3 + 8) - *(float *)(param_2 + 8));
  lVar7 = (lVar5 * lVar6 + (longdouble)fVar1 * lVar4 + lVar2 * lVar3) /
          SQRT(lVar6 * lVar6 + (longdouble)fVar1 * (longdouble)fVar1 + lVar3 * lVar3);
  *param_4 = (float)lVar7;
  if ((longdouble)0 < lVar7) {
    lVar2 = (longdouble)*param_4;
    if (lVar2 < (longdouble)1) {
      lVar4 = (longdouble)*(float *)param_1 -
              ((longdouble)fVar1 * lVar2 + (longdouble)*(float *)param_2);
      lVar3 = (longdouble)*(float *)(param_1 + 4) -
              (lVar3 * lVar2 + (longdouble)*(float *)(param_2 + 4));
      lVar2 = (longdouble)*(float *)(param_1 + 8) -
              (lVar2 * lVar6 + (longdouble)*(float *)(param_2 + 8));
    }
    else {
      lVar4 = (longdouble)*(float *)param_1 - (longdouble)*(float *)param_3;
      lVar3 = (longdouble)*(float *)(param_1 + 4) - (longdouble)*(float *)(param_3 + 4);
      lVar2 = (longdouble)*(float *)(param_1 + 8) - (longdouble)*(float *)(param_3 + 8);
    }
    lVar2 = lVar2 * lVar2 + lVar4 * lVar4 + lVar3 * lVar3;
  }
  else {
    lVar2 = lVar4 * lVar4 + lVar2 * lVar2 + lVar5 * lVar5;
  }
  return SQRT(lVar2);
}

