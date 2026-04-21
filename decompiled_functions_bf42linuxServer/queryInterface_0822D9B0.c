// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0822D9B0


/* dice::ref2::world::BFSoldierNetworkable::queryInterface(unsigned int) const */

BFSoldierNetworkable * __thiscall
dice::ref2::world::BFSoldierNetworkable::queryInterface(BFSoldierNetworkable *this,uint param_1)

{
  BFSoldierNetworkable *pBVar1;
  
  pBVar1 = this;
  if ((param_1 != IID_IBase) && (pBVar1 = this + 0x34, param_1 != io::IID_INetworkableObject)) {
    pBVar1 = (BFSoldierNetworkable *)((param_1 != io::IID_INetworkable) - 1 & (uint)this);
  }
  return pBVar1;
}

