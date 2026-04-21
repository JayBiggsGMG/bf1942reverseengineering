/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::setId
 * Entry: 007f2298
 * Naming: semantic
 */


/* dice::ref2::world::Player::setId(int) */

void __thiscall dice::ref2::world::Player::setId(Player *this,int param_1)

{
  if (*(int *)(this + 0x30) != -1) {
    return;
  }
  *(int *)(this + 0x30) = param_1;
  return;
}


