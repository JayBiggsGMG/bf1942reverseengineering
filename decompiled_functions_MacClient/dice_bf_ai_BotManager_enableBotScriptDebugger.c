/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::enableBotScriptDebugger
 * Entry: 00718bbc
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::enableBotScriptDebugger(__bool8) */

void __thiscall
dice::bf::ai::BotManager::enableBotScriptDebugger(BotManager *this,undefined1 param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x30);
      puVar1 != (undefined4 *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4);
      puVar1 = puVar1 + 1) {
    (**(code **)(**(int **)*puVar1 + 0x13c))(*(int **)*puVar1,param_2);
  }
  return;
}


