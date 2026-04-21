/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getPlanExecutionRunTime
 * Entry: 00718164
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getPlanExecutionRunTime(unsigned int) const */

undefined8 __thiscall
dice::bf::ai::BotManager::getPlanExecutionRunTime(BotManager *this,uint param_1)

{
  return *(undefined8 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x30);
}


