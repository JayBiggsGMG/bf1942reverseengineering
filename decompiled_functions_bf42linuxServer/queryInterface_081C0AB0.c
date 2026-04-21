// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081C0AB0


/* dice::ref2::world::FreeCameraTemplate::queryInterface(unsigned int) const */

FreeCameraTemplate * __thiscall
dice::ref2::world::FreeCameraTemplate::queryInterface(FreeCameraTemplate *this,uint param_1)

{
  FreeCameraTemplate *pFVar1;
  
  pFVar1 = this;
  if (((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
     (pFVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) {
    pFVar1 = (FreeCameraTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pFVar1;
}

