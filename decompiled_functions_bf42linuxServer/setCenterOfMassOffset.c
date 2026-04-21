// Original: setCenterOfMassOffset
// Cleaned: setCenterOfMassOffset
// Address: 0x08254360


/* dice::ref2::world::PhysicsNode::setCenterOfMassOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setCenterOfMassOffset(PhysicsNode *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 8);
  return;
}

