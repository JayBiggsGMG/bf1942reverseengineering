// Original: getVoteMapMajority
// Cleaned: getVoteMapMajority
// Address: 0x0814F9E0


/* dice::bf::GameServer::getVoteMapMajority() const */

void __thiscall dice::bf::GameServer::getVoteMapMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 800));
  return;
}

