// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081E67D0


/* dice::ref2::world::SpawnPoint::queryInterface(unsigned int) const */

SpawnPoint * __thiscall dice::ref2::world::SpawnPoint::queryInterface(SpawnPoint *this,uint param_1)

{
  SpawnPoint *pSVar1;
  
  pSVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IObject)) && (param_1 != IID_ICompositeObject)) &&
     ((param_1 != IID_IPlayerObject && (pSVar1 = this + 0x104, param_1 != IID_ISpawnPoint)))) {
    pSVar1 = (SpawnPoint *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return pSVar1;
}

