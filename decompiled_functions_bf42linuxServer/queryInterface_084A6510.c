// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x084A6510


/* dice::bf::ai::DummyObjectTemplate::queryInterface(unsigned int) const */

DummyObjectTemplate * __thiscall
dice::bf::ai::DummyObjectTemplate::queryInterface(DummyObjectTemplate *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::world::IID_IObjectTemplate)) {
    this = (DummyObjectTemplate *)
           ((uint)(this + 4) & (param_1 != ref2::io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

