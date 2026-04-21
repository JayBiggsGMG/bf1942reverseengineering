/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getPlanExecutionUpdateCount
 * Entry: 00718128
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getPlanExecutionUpdateCount(unsigned int) const */

undefined4 __thiscall
dice::bf::ai::BotManager::getPlanExecutionUpdateCount(BotManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x24);
}


