/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::~Player
 * Entry: 007f1660
 * Naming: semantic
 */


/* dice::ref2::world::Player::~Player() */

void __thiscall dice::ref2::world::Player::~Player(Player *this)

{
  *(undefined ***)this = &PTR_addRef_008f2d9c;
  *(undefined ***)(this + 4) = &PTR_addRef_008f2e08;
  std::string::~string((string *)(this + 0x10));
  *(undefined **)this = &DAT_009669f0;
  operator_delete(this);
  return;
}


