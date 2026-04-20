/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getVoteMapMajority
 * Entry: 003ee0d8
 * Naming: semantic
 */


/* dice::bf::GameServer::getVoteMapMajority() const */

void __thiscall dice::bf::GameServer::getVoteMapMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 0x358));
  return;
}


