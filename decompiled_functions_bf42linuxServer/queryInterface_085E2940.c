// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085E2940


/* dice::bf::ai::AIObjectShared::queryInterface(unsigned int) const */

AIObjectShared * __thiscall
dice::bf::ai::AIObjectShared::queryInterface(AIObjectShared *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (AIObjectShared *)((param_1 != IID_IAIObject) - 1 & (uint)this);
  }
  return this;
}

