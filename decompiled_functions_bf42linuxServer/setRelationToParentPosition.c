// Original: setRelationToParentPosition
// Cleaned: setRelationToParentPosition
// Address: 0x08254E10


/* dice::ref2::world::PhysicsSpring::setRelationToParentPosition(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsSpring::setRelationToParentPosition(PhysicsSpring *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 8);
  return;
}

