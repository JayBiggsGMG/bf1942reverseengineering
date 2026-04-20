// Original: getVoteObjectFromType
// Cleaned: getVoteObjectFromType
// Address: 0x08150D80


/* dice::bf::GameServer::getVoteObjectFromType(dice::bf::Vote::VoteType, int) */

GameServer * __thiscall
dice::bf::GameServer::getVoteObjectFromType(GameServer *this,int param_2,int param_3)

{
  if (param_2 != 0) {
    if (param_2 == 1) {
      return this + 0x360;
    }
    if (param_2 == 2) {
      return this + param_3 * 0x40 + 0x3a0;
    }
  }
  return this + 800;
}

