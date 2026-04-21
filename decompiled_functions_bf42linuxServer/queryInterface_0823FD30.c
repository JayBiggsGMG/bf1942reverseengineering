// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0823FD30


/* dice::ref2::world::SimpleObjectNetworkable::queryInterface(unsigned int) const */

SimpleObjectNetworkable * __thiscall
dice::ref2::world::SimpleObjectNetworkable::queryInterface
          (SimpleObjectNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (SimpleObjectNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

