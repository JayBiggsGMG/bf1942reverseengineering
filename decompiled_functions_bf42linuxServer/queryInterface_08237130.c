// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08237130


/* dice::ref2::world::NetworkableInfo::queryInterface(unsigned int) const */

NetworkableInfo * __thiscall
dice::ref2::world::NetworkableInfo::queryInterface(NetworkableInfo *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (NetworkableInfo *)((param_1 != io::IID_INetworkableInfo) - 1 & (uint)this);
  }
  return this;
}

