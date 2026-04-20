/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateVoteSystem
 * Entry: 003ef544
 * Naming: semantic
 */


/* dice::bf::GameServer::updateVoteSystem(float) */

void __thiscall dice::bf::GameServer::updateVoteSystem(GameServer *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  updateVoteSystemVote(this,(Vote *)(this + 0x358),param_1);
  updateVoteSystemVote(this,(Vote *)(this + 0x398),(float)dVar1);
  updateVoteSystemVote(this,(Vote *)(this + 0x418),(float)dVar1);
  updateVoteSystemVote(this,(Vote *)(this + 0x458),(float)dVar1);
  return;
}


