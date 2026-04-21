/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::updateFlags
 * Entry: 00031a84
 * Naming: semantic
 */


/* dice::ref2::world::Player::updateFlags(unsigned int,
   dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) */

ulonglong __thiscall
dice::ref2::world::Player::updateFlags(Player *this,uint param_1,Flag32Bits *param_2)

{
  return ((longlong)(int)param_1 | (ulonglong)*(uint *)param_2) & ~(ulonglong)*(uint *)(param_2 + 4)
  ;
}


