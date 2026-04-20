// Original: isInside
// Cleaned: isInside
// Address: 0x08648D70


/* dice::bf::ai::AIStrategicArea::isInside(dice::ref2::Vec3 const&) const */

undefined1 __thiscall dice::bf::ai::AIStrategicArea::isInside(AIStrategicArea *this,Vec3 *param_1)

{
  undefined1 uVar1;
  Vec2 *pVVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  pVVar2 = (Vec2 *)ref2::vec3ToVec2XZ(param_1,(Vec2 *)&local_c);
  uVar1 = isInside(this,pVVar2);
  return uVar1;
}

