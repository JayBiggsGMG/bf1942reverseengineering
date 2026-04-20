// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082305A0


/* dice::ref2::world::FireArmsNetworkable::queryInterface(unsigned int) const */

FireArmsNetworkable * __thiscall
dice::ref2::world::FireArmsNetworkable::queryInterface(FireArmsNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (FireArmsNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

