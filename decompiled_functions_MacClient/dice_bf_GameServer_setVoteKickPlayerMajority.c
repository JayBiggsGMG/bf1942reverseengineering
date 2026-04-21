/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setVoteKickPlayerMajority
 * Entry: 003ee0fc
 * Naming: semantic
 */


/* dice::bf::GameServer::setVoteKickPlayerMajority(float) */

void __thiscall dice::bf::GameServer::setVoteKickPlayerMajority(GameServer *this,float param_1)

{
  Vote::setMajority((Vote *)(this + 0x398),param_1);
  return;
}


