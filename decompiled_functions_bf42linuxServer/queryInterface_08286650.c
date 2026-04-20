// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08286650


/* dice::ref2::world::BFSoldier::queryInterface(unsigned int) const */

BFSoldier * __thiscall dice::ref2::world::BFSoldier::queryInterface(BFSoldier *this,uint param_1)

{
  BFSoldier *pBVar1;
  
  pBVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     (((param_1 != IID_IPlayerObject && (pBVar1 = this + 0x6c, param_1 != io::IID_IConsoleSaveable))
      && (pBVar1 = this + 0x104, param_1 != IID_IItemContainerObject)))) {
    pBVar1 = (BFSoldier *)((uint)(this + 0x108) & (param_1 != IID_IPlayerControlObject) - 1);
  }
  return pBVar1;
}

