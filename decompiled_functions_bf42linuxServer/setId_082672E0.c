// Original: setId
// Cleaned: setId
// Address: 0x082672E0


/* dice::ref2::world::Player::setId(int) */

void __thiscall dice::ref2::world::Player::setId(Player *this,int param_1)

{
  if (*(int *)(this + 0x28) == -1) {
    *(int *)(this + 0x28) = param_1;
  }
  return;
}

