/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::calculateAwayPosition
 * Entry: 0069f024
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::calculateAwayPosition(dice::ref2::Pos3 const&, dice::ref2::Pos3
   const&, int, dice::ref2::Vec3&, float) */

void dice::bf::ai::BBPFireInfantery::calculateAwayPosition
               (Pos3 *param_1,Pos3 *param_2,int param_3,Vec3 *param_4,float param_5)

{
  char cVar1;
  Pos2 *in_r7;
  Pos2 *pPVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  dVar4 = (double)FUN_007a44bc((double)param_5,param_1);
  dVar3 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  fStack_94 = 0.0;
  local_90 = 0.0;
  fStack_8c = 0.0;
  pPVar2 = in_r7;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)&local_90);
  local_88 = 0.0;
  local_84 = 0.0;
  ref2::pos3ToPos2XZ((Pos3 *)param_3,(Pos2 *)&local_88);
  local_a0 = local_90 - local_88;
  local_9c = fStack_8c - local_84;
  fStack_7c = fStack_8c;
  local_80 = local_90;
  dVar7 = (double)(local_a0 * local_a0 + local_9c * local_9c);
  dVar9 = (double)((float)(dVar4 - 1.0) * (float)(dVar4 - 1.0));
  dVar10 = 0.0;
  if (dVar7 <= 0.10000000149011612) {
    local_a0 = 1.0;
    local_9c = 0.0;
  }
  else {
    dVar5 = (double)_fabs((double)(float)(dVar7 - 1.0));
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_fabs(dVar7);
      if (1.4210855e-14 <= (float)dVar5) {
        dVar7 = (double)_sqrt(dVar7);
        local_a0 = local_a0 * (1.0 / (float)dVar7);
        local_9c = local_9c * (1.0 / (float)dVar7);
      }
      else {
        local_a0 = 0.0;
        local_9c = 0.0;
      }
    }
  }
  dVar8 = 1.5707963705062866;
  dVar11 = 0.0;
  dVar7 = -1.0;
  dVar5 = 0.2617993950843811;
  while ((dVar10 <= dVar9 && (dVar3 <= dVar8))) {
    local_70 = local_90;
    local_6c = fStack_8c;
    local_78 = local_88;
    local_74 = local_84;
    cVar1 = TraceUtils::tracePointOnCircle
                      ((Vec2 *)&local_a0,(Vec2 *)&local_78,(Vec2 *)&local_70,(int)param_4,
                       (float)dVar3,(float)dVar4,pPVar2);
    dVar3 = (double)(float)(dVar3 * dVar7);
    if (dVar11 <= dVar3) {
      dVar3 = (double)(float)(dVar3 + dVar5);
    }
    if (cVar1 != '\0') {
      local_64 = local_84 - fStack_94;
      local_68 = local_88 - local_98;
      dVar6 = (double)(local_68 * local_68 + local_64 * local_64);
      if (dVar10 < dVar6) {
        fStack_7c = fStack_94;
        local_80 = local_98;
        dVar10 = dVar6;
      }
    }
  }
  local_60 = local_80;
  local_5c = fStack_7c;
  ref2::vec2ToVec3XZ((Vec2 *)&local_60,in_r7);
  FUN_007a4508();
  return;
}


