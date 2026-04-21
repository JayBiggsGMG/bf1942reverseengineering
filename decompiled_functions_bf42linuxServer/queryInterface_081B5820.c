// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081B5820


/* dice::ref2::world::SimpleObjectTemplate::queryInterface(unsigned int) const */

SimpleObjectTemplate * __thiscall
dice::ref2::world::SimpleObjectTemplate::queryInterface(SimpleObjectTemplate *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectTemplate)) {
    this = (SimpleObjectTemplate *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

