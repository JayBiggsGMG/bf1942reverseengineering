/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::setSide
 * Entry: 006707e4
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::setSide(int) */

void __thiscall dice::bf::ai::AIPlayer::setSide(AIPlayer *this,int param_1)

{
  BFPlayer::setTeam(*(BFPlayer **)this,param_1);
  return;
}


