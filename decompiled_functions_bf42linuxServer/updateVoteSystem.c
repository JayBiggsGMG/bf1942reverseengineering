// Original: updateVoteSystem
// Cleaned: updateVoteSystem
// Address: 0x08150DD0


/* dice::bf::GameServer::updateVoteSystem(float) */

void dice::bf::GameServer::updateVoteSystem(float param_1)

{
  updateVoteSystemVote((Vote *)param_1,(float)((int)param_1 + 800));
  updateVoteSystemVote((Vote *)param_1,(float)((int)param_1 + 0x360));
  updateVoteSystemVote((Vote *)param_1,(float)((int)param_1 + 0x3e0));
  updateVoteSystemVote((Vote *)param_1,(float)((int)param_1 + 0x420));
  return;
}

