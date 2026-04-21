/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getDecisionMakingBehaviourUpdateCount
 * Entry: 007181f0
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getDecisionMakingBehaviourUpdateCount(unsigned int) const */

undefined4 __thiscall
dice::bf::ai::BotManager::getDecisionMakingBehaviourUpdateCount(BotManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x20);
}


