// Original: setDecisionMakingInterleave
// Cleaned: setDecisionMakingInterleave
// Address: 0x0849FCD0


/* dice::bf::ai::BotManager::setDecisionMakingInterleave(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setDecisionMakingInterleave(BotManager *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0x58) = param_1;
  *(uint *)(this + 0x5c) = param_2;
  return;
}

