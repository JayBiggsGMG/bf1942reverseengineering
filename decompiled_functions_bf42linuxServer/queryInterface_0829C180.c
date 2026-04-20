// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0829C180


/* dice::ref2::world::HandFireArms::queryInterface(unsigned int) const */

HandFireArms * __thiscall
dice::ref2::world::HandFireArms::queryInterface(HandFireArms *this,uint param_1)

{
  HandFireArms *pHVar1;
  
  pHVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     (((param_1 != IID_IPlayerObject && (pHVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable))
      && (pHVar1 = this + 0x2a8, param_1 != IID_IItemObject)))) {
    pHVar1 = (HandFireArms *)((uint)(this + 0x104) & (param_1 != IID_IAnimatedBundle) - 1);
  }
  return pHVar1;
}

