// Original: enableBotScriptDebugger
// Cleaned: enableBotScriptDebugger
// Address: 0x084A3800


/* dice::bf::ai::BotManager::enableBotScriptDebugger(bool) */

void __thiscall dice::bf::ai::BotManager::enableBotScriptDebugger(BotManager *this,bool param_1)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  puVar1 = *(undefined4 **)(this + 0x20);
  if (puVar1 != *(undefined4 **)(this + 0x24)) {
    do {
      (**(code **)(**(int **)*puVar1 + 0x13c))(*(int **)*puVar1,param_1,in_ECX,in_ECX);
      puVar1 = puVar1 + 1;
      in_ECX = extraout_ECX;
    } while (puVar1 != *(undefined4 **)(this + 0x24));
  }
  return;
}

