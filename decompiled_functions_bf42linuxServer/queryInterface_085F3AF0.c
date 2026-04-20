// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x085F3AF0


/* dice::bf::ai::Weapon::queryInterface(unsigned int) const */

Weapon * __thiscall dice::bf::ai::Weapon::queryInterface(Weapon *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != IID_IWeapon)) {
    this = (Weapon *)((param_1 != ref2::world::IID_IObjectComponent) - 1 & (uint)this);
  }
  return this;
}

