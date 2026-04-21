// Original: isWithinRadius
// Cleaned: isWithinRadius
// Address: 0x085EE0D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::FireObject::isWithinRadius(dice::ref2::Pos3 const&, float) */

bool __thiscall
dice::bf::ai::FireObject::isWithinRadius(FireObject *this,Pos3 *param_1,float param_2)

{
  float fVar1;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_5c = 0.0;
  local_4c = *(float *)(this + 0x14) - *(float *)(this + 8);
  local_48 = *(float *)(this + 0x18) - *(float *)(this + 0xc);
  local_44 = *(float *)(this + 0x1c) - *(float *)(this + 0x10);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  ref2::getVec2NormalFromVec3XZ((Vec3 *)&local_2c,(Vec2 *)&local_5c);
  fVar1 = local_5c * local_5c + local_58 * local_58;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_5c = local_5c * (1.0 / SQRT(fVar1));
      local_58 = (1.0 / SQRT(fVar1)) * local_58;
    }
    else {
      local_5c = 0.0;
      local_58 = 0.0;
    }
  }
  local_4c = *(float *)param_1 - *(float *)(this + 8);
  local_48 = *(float *)(param_1 + 4) - *(float *)(this + 0xc);
  local_44 = *(float *)(param_1 + 8) - *(float *)(this + 0x10);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  ref2::vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_54);
  fVar1 = local_50 * local_58 + local_54 * local_5c;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  return fVar1 <= param_2;
}

