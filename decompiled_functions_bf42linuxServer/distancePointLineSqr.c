// Original: distancePointLineSqr
// Cleaned: distancePointLineSqr
// Address: 0x0846A7B0


/* dice::bf::ai::(anonymous namespace)::distancePointLineSqr(dice::ref2::Vec3, dice::ref2::Vec3,
   dice::ref2::Vec3) */

longdouble
dice::bf::ai::(anonymous_namespace)::distancePointLineSqr
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,float param_8,float param_9)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  lVar1 = (longdouble)param_8;
  lVar2 = (longdouble)param_9;
  lVar5 = lVar1 * ((longdouble)param_3 - (longdouble)param_6) -
          lVar2 * ((longdouble)param_2 - (longdouble)param_5);
  lVar3 = (longdouble)param_7;
  lVar6 = lVar2 * ((longdouble)param_1 - (longdouble)param_4) -
          ((longdouble)param_3 - (longdouble)param_6) * lVar3;
  lVar4 = ((longdouble)param_2 - (longdouble)param_5) * lVar3 -
          ((longdouble)param_1 - (longdouble)param_4) * lVar1;
  return (lVar4 * lVar4 + lVar5 * lVar5 + lVar6 * lVar6) /
         (lVar2 * lVar2 + lVar3 * lVar3 + lVar1 * lVar1);
}

