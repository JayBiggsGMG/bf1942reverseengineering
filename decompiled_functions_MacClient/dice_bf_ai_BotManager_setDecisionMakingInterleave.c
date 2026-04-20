/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setDecisionMakingInterleave
 * Entry: 00715534
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setDecisionMakingInterleave(unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setDecisionMakingInterleave(BotManager *this,uint param_1,uint param_2)

{
  *(uint *)(this + 0x88) = param_1;
  *(uint *)(this + 0x8c) = param_2;
  return;
}


