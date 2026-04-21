// Original: testFlags
// Cleaned: testFlags
// Address: 0x080592E0


/* dice::bf::BFPlayer::testFlags(dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) const */

undefined1 __thiscall dice::bf::BFPlayer::testFlags(BFPlayer *this,Flag32Bits *param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(this + 0x40) & *(uint *)param_1) == *(uint *)param_1) &&
     (((*(uint *)(this + 0x40) ^ 0xffffffff) & *(uint *)(param_1 + 4)) == *(uint *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}

