// Original: calculateAwayPosition
// Cleaned: calculateAwayPosition
// Address: 0x085B6A20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFireInfantery::calculateAwayPosition(dice::ref2::Pos3 const&, dice::ref2::Pos3
   const&, int, dice::ref2::Vec3&, float) */

void __thiscall
dice::bf::ai::BBPFireInfantery::calculateAwayPosition
          (BBPFireInfantery *this,Pos3 *param_1,Pos3 *param_2,int param_3,Vec3 *param_4,
          float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  local_34 = 0.0;
  local_30 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  ref2::pos3ToPos2XZ(param_1,(Pos2 *)&local_44);
  local_4c = 0.0;
  local_48 = 0.0;
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)&local_4c);
  local_50 = local_40 - local_48;
  local_54 = local_44 - local_4c;
  fVar3 = 0.0;
  fVar2 = local_54 * local_54 + local_50 * local_50;
  local_7c = local_44;
  local_78 = local_40;
  local_80 = 0.0;
  fVar1 = (param_5 - 1.0) * (param_5 - 1.0);
  if (fVar2 <= _DAT_08665fa0) {
    local_34 = 1.0;
  }
  else {
    local_34 = local_54;
    local_30 = local_50;
    if (ABS(fVar2 - 1.0) < _DAT_08665f9c) goto LAB_085b6b38;
    if (_DAT_0867850c <= ABS(fVar2)) {
      local_34 = local_54 * (1.0 / SQRT(fVar2));
      local_30 = (1.0 / SQRT(fVar2)) * local_50;
      goto LAB_085b6b38;
    }
    local_34 = 0.0;
  }
  local_30 = 0.0;
LAB_085b6b38:
  local_2c = local_54;
  local_28 = local_50;
  if ((0.0 <= fVar1) && (0.0 <= _DAT_08674bbc)) {
    do {
      local_58 = local_40;
      local_60 = local_48;
      local_64 = local_4c;
      local_5c = local_44;
      cVar4 = TraceUtils::tracePointOnCircle
                        ((Vec2 *)&local_34,(Vec2 *)&local_64,(Vec2 *)&local_5c,param_3,fVar3,param_5
                         ,(Pos2 *)&local_3c);
      fVar3 = -fVar3;
      if (0.0 <= fVar3) {
        fVar3 = fVar3 + _DAT_086b6f44;
      }
      if (cVar4 != '\0') {
        local_6c = local_4c - local_3c;
        local_68 = local_48 - local_38;
        fVar2 = local_68 * local_68 + local_6c * local_6c;
        local_2c = local_6c;
        local_28 = local_68;
        if (local_80 < fVar2) {
          local_7c = local_3c;
          local_78 = local_38;
          local_80 = fVar2;
        }
      }
    } while ((local_80 <= fVar1) && (fVar3 <= _DAT_08674bbc));
  }
  local_74 = local_7c;
  local_70 = local_78;
  ref2::vec2ToVec3XZ((Vec2 *)&local_74,param_4);
  return;
}

