// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085DEC90


/* dice::bf::ai::AIObjectPrimaryReal::queryInterface(unsigned int) const */

AIObjectPrimaryReal * __thiscall
dice::bf::ai::AIObjectPrimaryReal::queryInterface(AIObjectPrimaryReal *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != IID_IAIObject)) {
    this = (AIObjectPrimaryReal *)((param_1 != ref2::world::IID_IObjectComponent) - 1 & (uint)this);
  }
  return this;
}

