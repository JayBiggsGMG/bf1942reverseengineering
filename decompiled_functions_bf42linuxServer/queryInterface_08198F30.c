// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08198F30


/* dice::ref2::world::Object::queryInterface(unsigned int) const */

Object * __thiscall dice::ref2::world::Object::queryInterface(Object *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObject)) {
    this = (Object *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

