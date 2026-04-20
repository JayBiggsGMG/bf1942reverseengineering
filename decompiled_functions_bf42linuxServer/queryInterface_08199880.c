// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08199880


/* dice::ref2::world::PlayerObject::queryInterface(unsigned int) const */

PlayerObject * __thiscall
dice::ref2::world::PlayerObject::queryInterface(PlayerObject *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObject)) {
    this = (PlayerObject *)((uint)(this + 0x6c) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

