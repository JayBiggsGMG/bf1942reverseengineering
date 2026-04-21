/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::IPlayer::~IPlayer
 * Entry: 007f196c
 * Naming: semantic
 */


/* dice::ref2::world::IPlayer::~IPlayer() */

void __thiscall dice::ref2::world::IPlayer::~IPlayer(IPlayer *this)

{
  *(undefined **)this = &DAT_009669f0;
  operator_delete(this);
  return;
}


