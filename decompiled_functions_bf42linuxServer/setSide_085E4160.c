// Original: setSide
// Cleaned: setSide
// Address: 0x085E4160


/* dice::bf::ai::AIPlayer::setSide(int) */

void __thiscall dice::bf::ai::AIPlayer::setSide(AIPlayer *this,int param_1)

{
  BFPlayer::setTeam(*(BFPlayer **)this,param_1);
  return;
}

