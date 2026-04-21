// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082706F0


/* dice::ref2::world::AnimatedBundleTemplate::queryInterface(unsigned int) const */

AnimatedBundleTemplate * __thiscall
dice::ref2::world::AnimatedBundleTemplate::queryInterface(AnimatedBundleTemplate *this,uint param_1)

{
  AnimatedBundleTemplate *pAVar1;
  
  pAVar1 = this;
  if (((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
     (pAVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) {
    pAVar1 = (AnimatedBundleTemplate *)
             ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pAVar1;
}

