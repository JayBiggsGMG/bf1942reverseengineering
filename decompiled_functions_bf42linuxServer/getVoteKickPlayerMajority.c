// Original: getVoteKickPlayerMajority
// Cleaned: getVoteKickPlayerMajority
// Address: 0x0814FA20


/* dice::bf::GameServer::getVoteKickPlayerMajority() const */

void __thiscall dice::bf::GameServer::getVoteKickPlayerMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 0x360));
  return;
}

