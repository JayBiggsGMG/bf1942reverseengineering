// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085E1390


/* dice::bf::ai::AIObjectSecondaryReal::queryInterface(unsigned int) const */

AIObjectSecondaryReal * __thiscall
dice::bf::ai::AIObjectSecondaryReal::queryInterface(AIObjectSecondaryReal *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != IID_IAIObject)) {
    this = (AIObjectSecondaryReal *)
           ((param_1 != ref2::world::IID_IObjectComponent) - 1 & (uint)this);
  }
  return this;
}

