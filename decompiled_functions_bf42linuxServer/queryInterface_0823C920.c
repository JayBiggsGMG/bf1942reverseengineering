// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0823C920


/* dice::ref2::world::RotationalBundleNetworkable::queryInterface(unsigned int) const */

RotationalBundleNetworkable * __thiscall
dice::ref2::world::RotationalBundleNetworkable::queryInterface
          (RotationalBundleNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (RotationalBundleNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

