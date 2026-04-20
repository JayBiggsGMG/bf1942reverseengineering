// Original: updateFlags
// Cleaned: updateFlags
// Address: 0x08266A20


/* dice::ref2::world::Player::updateFlags(unsigned int,
   dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) */

uint __thiscall
dice::ref2::world::Player::updateFlags(Player *this,uint param_1,Flag32Bits *param_2)

{
  return (*(uint *)param_2 | param_1) & (*(uint *)(param_2 + 4) ^ 0xffffffff);
}

