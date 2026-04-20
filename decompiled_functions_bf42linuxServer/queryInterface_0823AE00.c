// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0823AE00


/* dice::ref2::world::ProjectileNetworkable::queryInterface(unsigned int) const */

ProjectileNetworkable * __thiscall
dice::ref2::world::ProjectileNetworkable::queryInterface(ProjectileNetworkable *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != io::IID_INetworkable)) {
    this = (ProjectileNetworkable *)
           ((uint)(this + 0x34) & (param_1 != io::IID_INetworkableObject) - 1);
  }
  return this;
}

