/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::testFlags
 * Entry: 00031a54
 * Naming: semantic
 */


/* dice::ref2::world::Player::testFlags(dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&)
   const */

undefined8 __thiscall dice::ref2::world::Player::testFlags(Player *this,Flag32Bits *param_1)

{
  if (*(uint *)param_1 != (*(uint *)param_1 & *(uint *)(this + 0xc))) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) != (*(uint *)(param_1 + 4) & ~*(uint *)(this + 0xc))) {
    return 0;
  }
  return 1;
}


