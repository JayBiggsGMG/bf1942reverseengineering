/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getVoteKickTeamPlayerMajority
 * Entry: 003ee18c
 * Naming: semantic
 */


/* dice::bf::GameServer::getVoteKickTeamPlayerMajority() const */

void __thiscall dice::bf::GameServer::getVoteKickTeamPlayerMajority(GameServer *this)

{
  Vote::getMajority((Vote *)(this + 0x418));
  return;
}


