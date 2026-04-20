/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::setSpawnGroup
 * Entry: 00670170
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::setSpawnGroup(int) */

void __thiscall dice::bf::ai::AIPlayer::setSpawnGroup(AIPlayer *this,int param_1)

{
  *(int *)(*(int *)this + 0xa0) = param_1;
  return;
}


