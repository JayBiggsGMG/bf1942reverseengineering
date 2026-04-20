// Original: setVoteKickTeamPlayerMajority
// Cleaned: setVoteKickTeamPlayerMajority
// Address: 0x0814FA40


/* dice::bf::GameServer::setVoteKickTeamPlayerMajority(float) */

void __thiscall dice::bf::GameServer::setVoteKickTeamPlayerMajority(GameServer *this,float param_1)

{
  Vote::setMajority((Vote *)(this + 0x3e0),param_1);
  Vote::setMajority((Vote *)(this + 0x420),param_1);
  return;
}

