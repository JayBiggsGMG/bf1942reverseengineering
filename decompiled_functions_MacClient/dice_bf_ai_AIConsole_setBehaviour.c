/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setBehaviour
 * Entry: 0070bfec
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setBehaviour(int, std::string) */

void __thiscall
dice::bf::ai::AIConsole::setBehaviour(undefined8 param_1,undefined8 param_2,string *param_3)

{
  int iVar1;
  string asStack_20 [32];
  
  if (IAISettings::instance != (int *)0x0) {
    iVar1 = (**(code **)(*IAISettings::instance + 0xc))();
    if (iVar1 != -1) {
      std::string::string(asStack_20,param_3);
      BotBehaviourManager::setBehaviourName(BotBehaviourManager::m_instance,param_2,asStack_20);
      std::string::~string(asStack_20);
    }
  }
  return;
}


