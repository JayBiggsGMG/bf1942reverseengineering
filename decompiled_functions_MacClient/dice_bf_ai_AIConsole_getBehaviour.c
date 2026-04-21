/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getBehaviour
 * Entry: 0070c088
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getBehaviour(int) */

void dice::bf::ai::AIConsole::getBehaviour(int param_1)

{
  int iVar1;
  
  if (IAISettings::instance == (int *)0x0) {
    std::string::string((string *)param_1,"");
  }
  else {
    iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
    if (iVar1 == -1) {
      std::string::string((string *)param_1,"");
    }
    else {
      BotBehaviourManager::getBehaviourName(param_1);
    }
  }
  return;
}


