// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x084A62F0


/* dice::bf::ai::DummyObject::queryInterface(unsigned int) const */

DummyObject * __thiscall dice::bf::ai::DummyObject::queryInterface(DummyObject *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (DummyObject *)((param_1 != ref2::world::IID_IObject) - 1 & (uint)this);
  }
  return this;
}

