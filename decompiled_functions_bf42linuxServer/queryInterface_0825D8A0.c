// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0825D8A0


/* dice::ref2::world::PointPhysicsNode::queryInterface(unsigned int) const */

PointPhysicsNode * __thiscall
dice::ref2::world::PointPhysicsNode::queryInterface(PointPhysicsNode *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PointPhysicsNode *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

