/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::getIntersection
 * Entry: 006307b0
 * Naming: semantic
 */


/* dice::bf::ai::getIntersection(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Vec2
   const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&) */

undefined8
dice::bf::ai::getIntersection(Pos2 *param_1,Pos2 *param_2,Vec2 *param_3,Pos2 *param_4,Pos2 *param_5)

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
  float fVar11;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)param_4;
  if ((fVar1 <= fVar2) && (fVar3 = *(float *)param_2, fVar2 <= fVar3)) {
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(param_4 + 4);
    if ((fVar4 <= fVar5) && (fVar6 = *(float *)(param_2 + 4), fVar5 <= fVar6)) {
      fVar9 = fVar3 - fVar1;
      fVar11 = fVar6 - fVar4;
      if ((fVar9 == 0.0) || (fVar11 == 0.0)) {
        *(undefined8 *)param_5 = *(undefined8 *)param_4;
        return 1;
      }
      fVar7 = *(float *)param_3;
      fVar8 = *(float *)(param_3 + 4);
      fVar10 = -fVar7;
      fVar2 = -(fVar8 * fVar2 + fVar10 * fVar5);
      fVar1 = fVar2 + fVar8 * fVar1 + fVar10 * fVar4;
      fVar2 = fVar2 + fVar8 * fVar3 + fVar10 * fVar6;
      if (fVar8 <= 0.0) {
        if (((fVar8 < 0.0) && (fVar3 = -fVar1 / (fVar9 * fVar8), 0.0 <= fVar3)) && (fVar3 <= 1.0)) {
          *(undefined8 *)param_5 = *(undefined8 *)param_1;
          *(float *)param_5 = fVar9 * fVar3 + *(float *)param_5;
          return 1;
        }
      }
      else {
        fVar3 = fVar2 / (fVar9 * fVar8);
        if ((0.0 <= fVar3) && (fVar3 <= 1.0)) {
          *(undefined8 *)param_5 = *(undefined8 *)param_2;
          *(float *)param_5 = -(fVar9 * fVar3 - *(float *)param_5);
          return 1;
        }
      }
      if (0.0 <= fVar7) {
        if (((0.0 < fVar7) && (fVar2 = fVar2 / (fVar11 * fVar10), 0.0 <= fVar2)) && (fVar2 <= 1.0))
        {
          *(undefined8 *)param_5 = *(undefined8 *)param_2;
          *(float *)(param_5 + 4) = -(fVar11 * fVar2 - *(float *)(param_5 + 4));
          return 1;
        }
      }
      else {
        fVar1 = -fVar1 / (fVar11 * fVar10);
        if ((0.0 <= fVar1) && (fVar1 <= 1.0)) {
          *(undefined8 *)param_5 = *(undefined8 *)param_1;
          *(float *)(param_5 + 4) = fVar11 * fVar1 + *(float *)(param_5 + 4);
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}


