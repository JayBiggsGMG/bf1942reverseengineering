// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08286C40


/* dice::ref2::world::BFSoldierTemplate::queryInterface(unsigned int) const */

BFSoldierTemplate * __thiscall
dice::ref2::world::BFSoldierTemplate::queryInterface(BFSoldierTemplate *this,uint param_1)

{
  BFSoldierTemplate *pBVar1;
  
  pBVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) &&
      (pBVar1 = this + 0x138, param_1 != IID_IBundleTemplate)) &&
     (pBVar1 = this + 4, param_1 != io::IID_IConsoleSaveable)) {
    pBVar1 = (BFSoldierTemplate *)
             ((uint)(this + 0x150) & (param_1 != IID_IItemContainerTemplate) - 1);
  }
  return pBVar1;
}

