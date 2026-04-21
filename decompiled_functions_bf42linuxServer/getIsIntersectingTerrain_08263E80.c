// Original: getIsIntersectingTerrain
// Cleaned: getIsIntersectingTerrain
// Address: 0x08263E80


/* dice::ref2::world::ResponsePhysics::getIsIntersectingTerrain(dice::ref2::Vec3&) const */

ResponsePhysics __thiscall
dice::ref2::world::ResponsePhysics::getIsIntersectingTerrain(ResponsePhysics *this,Vec3 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0xc4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 200);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0xcc);
  return this[0xd0];
}

