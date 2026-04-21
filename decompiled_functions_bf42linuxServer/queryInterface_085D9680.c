// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085D9680


/* dice::bf::ai::AIObject::queryInterface(unsigned int) const */

AIObject * __thiscall dice::bf::ai::AIObject::queryInterface(AIObject *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != IID_IAIObject)) {
    this = (AIObject *)((param_1 != ref2::world::IID_IObjectComponent) - 1 & (uint)this);
  }
  return this;
}

