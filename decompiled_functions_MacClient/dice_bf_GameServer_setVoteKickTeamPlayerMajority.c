/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setVoteKickTeamPlayerMajority
 * Entry: 003ee144
 * Naming: semantic
 */


/* dice::bf::GameServer::setVoteKickTeamPlayerMajority(float) */

void __thiscall dice::bf::GameServer::setVoteKickTeamPlayerMajority(GameServer *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  Vote::setMajority((Vote *)(this + 0x418),param_1);
  Vote::setMajority((Vote *)(this + 0x458),(float)dVar1);
  return;
}


