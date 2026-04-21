// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082671E0


/* dice::ref2::world::Player::queryInterface(unsigned int) const */

Player * __thiscall dice::ref2::world::Player::queryInterface(Player *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IPlayer)) {
    this = (Player *)((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

