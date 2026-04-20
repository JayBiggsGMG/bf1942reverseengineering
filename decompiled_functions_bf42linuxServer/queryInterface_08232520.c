// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08232520


/* dice::ref2::world::ItemNetworkable::queryInterface(unsigned int) const */

ItemNetworkable * __thiscall
dice::ref2::world::ItemNetworkable::queryInterface(ItemNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (ItemNetworkable *)((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

