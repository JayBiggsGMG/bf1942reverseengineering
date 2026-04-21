/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::setName
 * Entry: 007f2240
 * Naming: semantic
 */


/* dice::ref2::world::Player::setName(std::string const&) */

void __thiscall dice::ref2::world::Player::setName(Player *this,string *param_1)

{
  std::string::assign((string *)(this + 0x10),param_1);
  return;
}


