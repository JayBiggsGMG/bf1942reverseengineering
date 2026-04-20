/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getSensingUpdateCount
 * Entry: 00718150
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getSensingUpdateCount(unsigned int) const */

undefined4 __thiscall dice::bf::ai::BotManager::getSensingUpdateCount(BotManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x30) + param_1 * 4) + 0x2c);
}


