// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08245070


/* dice::ref2::world::Sector::queryInterface(unsigned int) const */

Sector * __thiscall dice::ref2::world::Sector::queryInterface(Sector *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (Sector *)((param_1 != IID_ISector) - 1 & (uint)this);
  }
  return this;
}

