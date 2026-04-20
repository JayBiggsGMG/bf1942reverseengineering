/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setLodLevelPriority
 * Entry: 00715444
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setLodLevelPriority(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setLodLevelPriority
          (BotManager *this,uint param_1,uint param_2,uint param_3)

{
  *(uint *)(this + 0x7c) = param_1;
  *(uint *)(this + 0x80) = param_2;
  *(uint *)(this + 0x84) = param_3;
  return;
}


