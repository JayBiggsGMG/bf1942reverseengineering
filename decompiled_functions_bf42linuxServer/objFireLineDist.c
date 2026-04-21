// Original: objFireLineDist
// Cleaned: objFireLineDist
// Address: 0x0846A830


/* dice::bf::ai::(anonymous namespace)::objFireLineDist(dice::ref2::Vec3, dice::ref2::Vec3,
   dice::ref2::Vec3) */

longdouble
dice::bf::ai::(anonymous_namespace)::objFireLineDist
          (float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
          float param_6,float param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longdouble lVar4;
  
  fVar1 = param_7 - param_4;
  fVar3 = param_9 - param_6;
  fVar2 = param_1 * fVar1 + param_3 * fVar3 + -(fVar1 * param_4 + fVar3 * param_6);
  if ((fVar2 < 0.0) ||
     (param_1 * -fVar1 + -fVar3 * param_3 + -(-fVar1 * param_7 + param_9 * -fVar3) < 0.0)) {
    if (0.0 <= fVar2) {
      lVar4 = (longdouble)(param_7 - param_1) * (longdouble)(param_7 - param_1);
      param_6 = param_9;
    }
    else {
      lVar4 = (longdouble)(param_4 - param_1) * (longdouble)(param_4 - param_1);
    }
    lVar4 = (longdouble)(param_6 - param_3) * (longdouble)(param_6 - param_3) + lVar4;
  }
  else {
    lVar4 = (longdouble)distancePointLineSqr(param_1,0,param_3,param_4,0,param_6,fVar1,0,fVar3);
  }
  return SQRT(lVar4);
}

