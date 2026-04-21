/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setSpawnGroup
 * Entry: 008c5b08
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setSpawnGroup(int) */

void __thiscall dice::bf::BFPlayer::setSpawnGroup(BFPlayer *this,int param_1)

{
  *(int *)(this + 0xa0) = param_1;
  return;
}


