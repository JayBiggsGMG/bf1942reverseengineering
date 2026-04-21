// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08238560


/* dice::ref2::world::NetworkableInfoManager::queryInterface(unsigned int) const */

NetworkableInfoManager * __thiscall
dice::ref2::world::NetworkableInfoManager::queryInterface(NetworkableInfoManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NetworkableInfoManager *)((param_1 != io::IID_INetworkableInfoManager) - 1 & (uint)this)
    ;
  }
  return this;
}

