// Original: setFlags
// Cleaned: setFlags
// Address: 0x082669B0


/* dice::ref2::world::Player::setFlags(dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) */

void __thiscall dice::ref2::world::Player::setFlags(Player *this,Flag32Bits *param_1)

{
  undefined4 uVar1;
  
  uVar1 = updateFlags(this,*(uint *)(this + 0xc),param_1);
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}

