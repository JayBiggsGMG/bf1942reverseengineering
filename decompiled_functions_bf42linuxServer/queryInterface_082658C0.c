// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082658C0


/* dice::ref2::world::StaticPhysicsNode::queryInterface(unsigned int) const */

StaticPhysicsNode * __thiscall
dice::ref2::world::StaticPhysicsNode::queryInterface(StaticPhysicsNode *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (StaticPhysicsNode *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

