/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getBotFromPlayerId
 * Entry: 007188f0
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getBotFromPlayerId(int) const */

undefined8 __thiscall dice::bf::ai::BotManager::getBotFromPlayerId(BotManager *this,int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(*(int *)(this + 0x60) + param_1 * 4) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x18))();
  }
  return uVar1;
}


