// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0817AF50


/* dice::ref2::world::Armor::queryInterface(unsigned int) const */

Armor * __thiscall dice::ref2::world::Armor::queryInterface(Armor *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (Armor *)((param_1 != 0xc4a4) - 1 & (uint)this);
  }
  return this;
}

