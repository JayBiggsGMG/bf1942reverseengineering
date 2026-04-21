/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getSensingRunTime
 * Entry: 0071818c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getSensingRunTime(unsigned int) const */

undefined8 __thiscall dice::bf::ai::BotManager::getSensingRunTime(BotManager *this,uint param_1)

{
  return *(undefined8 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x40);
}


