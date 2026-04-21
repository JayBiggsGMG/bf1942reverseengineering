// Original: getVoteKickTeamPlayerMajority
// Cleaned: getVoteKickTeamPlayerMajority
// Address: 0x0814FA80


/* dice::bf::GameServer::getVoteKickTeamPlayerMajority() const */

void __thiscall dice::bf::GameServer::getVoteKickTeamPlayerMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 0x3e0));
  return;
}

