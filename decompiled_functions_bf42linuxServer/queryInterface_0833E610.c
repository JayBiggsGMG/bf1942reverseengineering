// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0833E610


/* dice::ref2::animationTools::AnimModule::queryInterface(unsigned int) const */

AnimModule * __thiscall
dice::ref2::animationTools::AnimModule::queryInterface(AnimModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (AnimModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

