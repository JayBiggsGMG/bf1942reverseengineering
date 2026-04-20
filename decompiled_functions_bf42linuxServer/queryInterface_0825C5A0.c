// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0825C5A0


/* dice::ref2::world::PhysicsNode::queryInterface(unsigned int) const */

PhysicsNode * __thiscall
dice::ref2::world::PhysicsNode::queryInterface(PhysicsNode *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsNode *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

