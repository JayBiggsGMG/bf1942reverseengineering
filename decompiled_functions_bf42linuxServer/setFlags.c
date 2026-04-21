// Original: setFlags
// Cleaned: setFlags
// Address: 0x080592B0


/* dice::bf::BFPlayer::setFlags(dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) */

void __thiscall dice::bf::BFPlayer::setFlags(BFPlayer *this,Flag32Bits *param_1)

{
  undefined4 uVar1;
  
  uVar1 = updateFlags(this,*(uint *)(this + 0x40),param_1);
  *(undefined4 *)(this + 0x40) = uVar1;
  return;
}

