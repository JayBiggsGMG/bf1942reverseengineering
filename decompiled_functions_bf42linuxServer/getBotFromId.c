// Original: getBotFromId
// Cleaned: getBotFromId
// Address: 0x08476960


/* dice::bf::ai::AIConsole::getBotFromId(int) */

void __thiscall dice::bf::ai::AIConsole::getBotFromId(AIConsole *this,int param_1)

{
  if (IBotManager::instance != (int *)0x0) {
    (**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_1,0,0);
  }
  return;
}

