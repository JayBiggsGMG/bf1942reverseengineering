// Original: calcSizeOfPoly
// Cleaned: calcSizeOfPoly
// Address: 0x08382870


/* dice::ref2::geom::ToolUVCord::calcSizeOfPoly(dice::ref2::geom::poly) */

longdouble
dice::ref2::geom::ToolUVCord::calcSizeOfPoly
          (undefined4 param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,float param_8,float param_9,float param_10)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  
  lVar1 = (longdouble)param_6 - (longdouble)param_3;
  lVar2 = (longdouble)param_7 - (longdouble)param_4;
  lVar3 = (longdouble)param_9 - (longdouble)param_3;
  lVar4 = (longdouble)param_10 - (longdouble)param_4;
  lVar5 = (longdouble)param_5 - (longdouble)param_2;
  lVar6 = (longdouble)param_8 - (longdouble)param_2;
  lVar7 = lVar1 * lVar4 - lVar2 * lVar3;
  lVar2 = lVar2 * lVar6 - lVar4 * lVar5;
  lVar1 = lVar5 * lVar3 - lVar1 * lVar6;
  return lVar1 * lVar1 + lVar7 * lVar7 + lVar2 * lVar2;
}

