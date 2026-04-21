// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08199350


/* dice::ref2::world::CompositeObject::queryInterface(unsigned int) const */

CompositeObject * __thiscall
dice::ref2::world::CompositeObject::queryInterface(CompositeObject *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObject)) {
    this = (CompositeObject *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

