/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getDecisionMakingUpdateCount
 * Entry: 0071813c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getDecisionMakingUpdateCount(unsigned int) const */

undefined4 __thiscall
dice::bf::ai::BotManager::getDecisionMakingUpdateCount(BotManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x28);
}


