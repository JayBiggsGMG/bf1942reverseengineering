// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085E0A00


/* dice::bf::ai::AIObjectReal::queryInterface(unsigned int) const */

AIObjectReal * __thiscall
dice::bf::ai::AIObjectReal::queryInterface(AIObjectReal *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != IID_IAIObject)) {
    this = (AIObjectReal *)((param_1 != ref2::world::IID_IObjectComponent) - 1 & (uint)this);
  }
  return this;
}

