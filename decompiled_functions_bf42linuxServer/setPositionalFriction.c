// Original: setPositionalFriction
// Cleaned: setPositionalFriction
// Address: 0x082542E0


/* dice::ref2::world::PhysicsNode::setPositionalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setPositionalFriction(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x40) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 8);
  return;
}

