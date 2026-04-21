/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::testFlags
 * Entry: 00547a74
 * Naming: semantic
 */


/* dice::bf::BFPlayer::testFlags(dice::ref2::Flag32Bits<dice::ref2::world::IPlayer> const&) const */

undefined8 __thiscall dice::bf::BFPlayer::testFlags(BFPlayer *this,Flag32Bits *param_1)

{
  if (*(uint *)param_1 != (*(uint *)param_1 & *(uint *)(this + 0x40))) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) != (*(uint *)(param_1 + 4) & ~*(uint *)(this + 0x40))) {
    return 0;
  }
  return 1;
}


