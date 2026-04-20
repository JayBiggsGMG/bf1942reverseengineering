/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getVoteKickPlayerMajority
 * Entry: 003ee120
 * Naming: semantic
 */


/* dice::bf::GameServer::getVoteKickPlayerMajority() const */

void __thiscall dice::bf::GameServer::getVoteKickPlayerMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 0x398));
  return;
}


