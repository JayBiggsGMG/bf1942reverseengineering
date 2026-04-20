/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::isInside
 * Entry: 0061e460
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::isInside(dice::ref2::Vec3 const&) const */

void __thiscall dice::bf::ai::AIStrategicArea::isInside(AIStrategicArea *this,Vec3 *param_1)

{
  Vec2 *pVVar1;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  pVVar1 = (Vec2 *)ref2::vec3ToVec2XZ(param_1,(Vec2 *)&local_20);
  isInside(this,pVVar1);
  return;
}


