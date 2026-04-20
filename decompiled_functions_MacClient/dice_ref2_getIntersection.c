/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getIntersection
 * Entry: 00608474
 * Naming: semantic
 */


/* dice::ref2::getIntersection(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Vec2
   const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&) */

void dice::ref2::getIntersection
               (Pos2 *param_1,Pos2 *param_2,Vec2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)param_2 - *(float *)param_1;
  fVar5 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  if ((fVar3 == 0.0) || (fVar5 == 0.0)) {
    *(undefined8 *)param_5 = *(undefined8 *)param_4;
  }
  else {
    fVar1 = *(float *)param_3;
    fVar2 = *(float *)(param_3 + 4);
    fVar4 = -fVar1;
    fVar6 = -(fVar2 * *(float *)param_4 + fVar4 * *(float *)(param_4 + 4));
    fVar7 = fVar6 + fVar2 * *(float *)param_1 + fVar4 * *(float *)(param_1 + 4);
    fVar6 = fVar6 + fVar2 * *(float *)param_2 + fVar4 * *(float *)(param_2 + 4);
    if (fVar2 <= 0.0) {
      if (((fVar2 < 0.0) && (fVar2 = -fVar7 / (fVar3 * fVar2), 0.0 <= fVar2)) && (fVar2 <= 1.0)) {
        *(undefined8 *)param_5 = *(undefined8 *)param_1;
        *(float *)param_5 = fVar3 * fVar2 + *(float *)param_5;
        return;
      }
    }
    else {
      fVar2 = fVar6 / (fVar3 * fVar2);
      if ((0.0 <= fVar2) && (fVar2 <= 1.0)) {
        *(undefined8 *)param_5 = *(undefined8 *)param_2;
        *(float *)param_5 = -(fVar3 * fVar2 - *(float *)param_5);
        return;
      }
    }
    if (0.0 <= fVar1) {
      if (((0.0 < fVar1) && (fVar6 = fVar6 / (fVar5 * fVar4), 0.0 <= fVar6)) && (fVar6 <= 1.0)) {
        *(undefined8 *)param_5 = *(undefined8 *)param_2;
        *(float *)(param_5 + 4) = -(fVar5 * fVar6 - *(float *)(param_5 + 4));
      }
    }
    else {
      fVar3 = -fVar7 / (fVar5 * fVar4);
      if ((0.0 <= fVar3) && (fVar3 <= 1.0)) {
        *(undefined8 *)param_5 = *(undefined8 *)param_1;
        *(float *)(param_5 + 4) = fVar5 * fVar3 + *(float *)(param_5 + 4);
      }
    }
  }
  return;
}


