// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081B08F0


/* dice::ref2::world::BundleTemplate::queryInterface(unsigned int) const */

BundleTemplate * __thiscall
dice::ref2::world::BundleTemplate::queryInterface(BundleTemplate *this,uint param_1)

{
  BundleTemplate *pBVar1;
  
  pBVar1 = this;
  if (((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
     (pBVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) {
    pBVar1 = (BundleTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pBVar1;
}

