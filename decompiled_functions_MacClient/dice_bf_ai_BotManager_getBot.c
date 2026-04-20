/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBot
 * Entry: 007157d0
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBot(unsigned int) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBot(BotManager *this,uint param_1)

{
  return **(undefined4 **)(*(int *)(this + 0x30) + param_1 * 4);
}


