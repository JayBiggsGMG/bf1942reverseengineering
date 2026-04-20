// Original: setPositionalSpeed
// Cleaned: setPositionalSpeed
// Address: 0x08254260


/* dice::ref2::world::PhysicsNode::setPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setPositionalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 8);
  return;
}

