/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getLastPathfindingRunTime
 * Entry: 007181dc
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getLastPathfindingRunTime(unsigned int) const */

undefined8 __thiscall
dice::bf::ai::BotManager::getLastPathfindingRunTime(BotManager *this,uint param_1)

{
  return *(undefined8 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x4c);
}


