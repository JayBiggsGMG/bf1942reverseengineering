// Original: setVoteKickPlayerMajority
// Cleaned: setVoteKickPlayerMajority
// Address: 0x0814FA00


/* dice::bf::GameServer::setVoteKickPlayerMajority(float) */

void __thiscall dice::bf::GameServer::setVoteKickPlayerMajority(GameServer *this,float param_1)

{
  Vote::setMajority((Vote *)(this + 0x360),param_1);
  return;
}

