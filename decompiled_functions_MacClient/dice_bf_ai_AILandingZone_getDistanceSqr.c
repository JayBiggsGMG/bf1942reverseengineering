/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::getDistanceSqr
 * Entry: 0061924c
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZone::getDistanceSqr(dice::ref2::Pos2 const&) const */

double __thiscall dice::bf::ai::AILandingZone::getDistanceSqr(AILandingZone *this,Pos2 *param_1)

{
  float fVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38 [7];
  
  cVar2 = isInZone(this,param_1);
  if (cVar2 == '\0') {
    local_44 = *(undefined4 *)(this + 4);
    local_48 = *(undefined4 *)this;
    local_3c = *(undefined4 *)(this + 0xc);
    local_40 = *(undefined4 *)(this + 8);
    local_60 = 0.0;
    fStack_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c = 0.0;
    ref2::getBoxCentre((Vec2 *)&local_48,(Vec2 *)&local_60,(Vec2 *)&local_40);
    local_54 = *(float *)(param_1 + 4) - fStack_5c;
    local_58 = *(float *)param_1 - local_60;
    dVar4 = (double)(local_58 * local_58 + local_54 * local_54);
    dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_fabs(dVar4);
      if (1.4210855e-14 <= (float)dVar3) {
        dVar3 = (double)_sqrt(dVar4);
        local_58 = local_58 * (1.0 / (float)dVar3);
        local_54 = local_54 * (1.0 / (float)dVar3);
      }
      else {
        local_58 = 0.0;
        local_54 = 0.0;
      }
    }
    local_38[0] = CONCAT44(local_60,fStack_5c);
    ref2::getIntersection
              ((Pos2 *)this,(Pos2 *)(this + 8),(Vec2 *)&local_58,(Pos2 *)local_38,(Pos2 *)&local_50)
    ;
    fVar1 = (*(float *)param_1 - local_50) * (*(float *)param_1 - local_50) +
            (*(float *)(param_1 + 4) - local_4c) * (*(float *)(param_1 + 4) - local_4c);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


