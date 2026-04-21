// Original: setInertiaModifier
// Cleaned: setInertiaModifier
// Address: 0x08254390


/* dice::ref2::world::PhysicsNode::setInertiaModifier(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setInertiaModifier(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 8);
  return;
}

