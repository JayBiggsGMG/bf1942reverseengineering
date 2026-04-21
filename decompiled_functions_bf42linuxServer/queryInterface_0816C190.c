// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0816C190


/* dice::bf::BFSpawnPoint::queryInterface(unsigned int) const */

BFSpawnPoint * __thiscall dice::bf::BFSpawnPoint::queryInterface(BFSpawnPoint *this,uint param_1)

{
  BFSpawnPoint *pBVar1;
  
  pBVar1 = this;
  if ((((param_1 != ref2::IID_IBase) && (param_1 != ref2::world::IID_IObject)) &&
      (param_1 != ref2::world::IID_ICompositeObject)) &&
     ((param_1 != ref2::world::IID_IPlayerObject &&
      (pBVar1 = this + 0x104, param_1 != ref2::world::IID_ISpawnPoint)))) {
    pBVar1 = (BFSpawnPoint *)((uint)(this + 0x6c) & (param_1 != ref2::io::IID_IConsoleSaveable) - 1)
    ;
  }
  return pBVar1;
}

