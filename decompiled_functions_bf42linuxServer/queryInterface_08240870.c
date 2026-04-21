// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08240870


/* dice::ref2::world::SpringNetworkable::queryInterface(unsigned int) const */

SpringNetworkable * __thiscall
dice::ref2::world::SpringNetworkable::queryInterface(SpringNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (SpringNetworkable *)((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

