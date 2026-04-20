// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083FA0A0


/* dice::ref2::io::ControlMap::queryInterface(unsigned int) const */

ControlMap * __thiscall dice::ref2::io::ControlMap::queryInterface(ControlMap *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ControlMap *)((param_1 != IID_IControlMap) - 1 & (uint)this);
  }
  return this;
}

