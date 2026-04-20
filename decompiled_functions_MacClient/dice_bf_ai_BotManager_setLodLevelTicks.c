/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setLodLevelTicks
 * Entry: 00715434
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setLodLevelTicks(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setLodLevelTicks(BotManager *this,uint param_1,uint param_2,uint param_3)

{
  *(uint *)(this + 0xc0) = param_1;
  *(uint *)(this + 0xc4) = param_2;
  *(uint *)(this + 200) = param_3;
  return;
}


