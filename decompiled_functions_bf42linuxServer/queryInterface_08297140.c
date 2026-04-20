// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08297140


/* dice::ref2::world::FireArms::queryInterface(unsigned int) const */

FireArms * __thiscall dice::ref2::world::FireArms::queryInterface(FireArms *this,uint param_1)

{
  FireArms *pFVar1;
  
  pFVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pFVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable)))
     ) {
    pFVar1 = (FireArms *)((uint)(this + 0x104) & (param_1 != IID_IAnimatedBundle) - 1);
  }
  return pFVar1;
}

