// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085DF770


/* dice::bf::ai::AIObjectPrimaryShared::queryInterface(unsigned int) const */

AIObjectPrimaryShared * __thiscall
dice::bf::ai::AIObjectPrimaryShared::queryInterface(AIObjectPrimaryShared *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (AIObjectPrimaryShared *)((param_1 != IID_IAIObject) - 1 & (uint)this);
  }
  return this;
}

