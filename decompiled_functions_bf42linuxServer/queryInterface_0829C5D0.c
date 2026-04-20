// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0829C5D0


/* dice::ref2::world::HandFireArmsTemplate::queryInterface(unsigned int) const */

HandFireArmsTemplate * __thiscall
dice::ref2::world::HandFireArmsTemplate::queryInterface(HandFireArmsTemplate *this,uint param_1)

{
  HandFireArmsTemplate *pHVar1;
  
  pHVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pHVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pHVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pHVar1 = (HandFireArmsTemplate *)((uint)(this + 0x350) & (param_1 != IID_IItemTemplate) - 1);
  }
  return pHVar1;
}

