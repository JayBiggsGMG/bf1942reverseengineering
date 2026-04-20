/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setVoteMapMajority
 * Entry: 003ee0b4
 * Naming: semantic
 */


/* dice::bf::GameServer::setVoteMapMajority(float) */

void __thiscall dice::bf::GameServer::setVoteMapMajority(GameServer *this,float param_1)

{
  Vote::setMajority((Vote *)(this + 0x358),param_1);
  return;
}


