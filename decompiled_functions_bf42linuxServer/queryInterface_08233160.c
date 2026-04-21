// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08233160


/* dice::ref2::world::KitNetworkable::queryInterface(unsigned int) const */

KitNetworkable * __thiscall
dice::ref2::world::KitNetworkable::queryInterface(KitNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (KitNetworkable *)((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

