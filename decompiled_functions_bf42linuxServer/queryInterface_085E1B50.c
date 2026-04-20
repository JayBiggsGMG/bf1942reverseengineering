// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085E1B50


/* dice::bf::ai::AIObjectSecondaryShared::queryInterface(unsigned int) const */

AIObjectSecondaryShared * __thiscall
dice::bf::ai::AIObjectSecondaryShared::queryInterface(AIObjectSecondaryShared *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (AIObjectSecondaryShared *)((param_1 != IID_IAIObject) - 1 & (uint)this);
  }
  return this;
}

