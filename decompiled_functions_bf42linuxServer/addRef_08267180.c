// Original: addRef
// Cleaned: addRef
// Address: 0x08267180


/* dice::ref2::world::Player::addRef() */

void __thiscall dice::ref2::world::Player::addRef(Player *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

