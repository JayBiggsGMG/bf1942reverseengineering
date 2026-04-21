// Original: getDistanceSqr
// Cleaned: getDistanceSqr
// Address: 0x08641F90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AILandingZone::getDistanceSqr(dice::ref2::Pos2 const&) const */

longdouble __thiscall dice::bf::ai::AILandingZone::getDistanceSqr(AILandingZone *this,Pos2 *param_1)

{
  float fVar1;
  char cVar2;
  longdouble lVar3;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  cVar2 = isInZone(this,param_1);
  lVar3 = (longdouble)0;
  if (cVar2 == '\0') {
    local_34 = 0.0;
    local_30 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_4c = *(undefined4 *)(this + 8);
    local_48 = *(undefined4 *)(this + 0xc);
    local_54 = *(undefined4 *)this;
    local_50 = *(undefined4 *)(this + 4);
    ref2::getBoxCentre((Vec2 *)&local_54,(Vec2 *)&local_34,(Vec2 *)&local_4c);
    local_5c = *(float *)param_1 - local_34;
    local_58 = *(float *)(param_1 + 4) - local_30;
    fVar1 = local_58 * local_58 + local_5c * local_5c;
    local_3c = local_5c;
    local_38 = local_58;
    if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar1)) {
        local_3c = local_5c * (1.0 / SQRT(fVar1));
        local_38 = (1.0 / SQRT(fVar1)) * local_58;
      }
      else {
        local_3c = 0.0;
        local_38 = 0.0;
      }
    }
    local_64 = local_34;
    local_60 = local_30;
    local_2c = local_5c;
    local_28 = local_58;
    ref2::getIntersection
              ((Pos2 *)this,(Pos2 *)(this + 8),(Vec2 *)&local_3c,(Pos2 *)&local_64,(Pos2 *)&local_44
              );
    lVar3 = ((longdouble)*(float *)(param_1 + 4) - (longdouble)local_40) *
            ((longdouble)*(float *)(param_1 + 4) - (longdouble)local_40) +
            ((longdouble)*(float *)param_1 - (longdouble)local_44) *
            ((longdouble)*(float *)param_1 - (longdouble)local_44);
  }
  return lVar3;
}

