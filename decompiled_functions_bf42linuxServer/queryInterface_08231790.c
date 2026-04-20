// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08231790


/* dice::ref2::world::FreeCameraNetworkable::queryInterface(unsigned int) const */

FreeCameraNetworkable * __thiscall
dice::ref2::world::FreeCameraNetworkable::queryInterface(FreeCameraNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (FreeCameraNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

