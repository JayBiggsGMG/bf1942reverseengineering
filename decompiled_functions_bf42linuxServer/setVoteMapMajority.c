// Original: setVoteMapMajority
// Cleaned: setVoteMapMajority
// Address: 0x0814F9C0


/* dice::bf::GameServer::setVoteMapMajority(float) */

void __thiscall dice::bf::GameServer::setVoteMapMajority(GameServer *this,float param_1)

{
  Vote::setMajority((Vote *)(this + 800),param_1);
  return;
}

