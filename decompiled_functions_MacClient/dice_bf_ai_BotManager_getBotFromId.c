/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBotFromId
 * Entry: 00715854
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBotFromId(unsigned int) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBotFromId(BotManager *this,uint param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)(this + 0x34) <= param_1) {
    return 0;
  }
  puVar1 = *(undefined4 **)(*(int *)(this + 0x30) + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    return *puVar1;
  }
  return 0;
}


