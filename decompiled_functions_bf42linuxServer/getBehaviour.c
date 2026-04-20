// Original: getBehaviour
// Cleaned: getBehaviour
// Address: 0x08474260


/* dice::bf::ai::AIConsole::getBehaviour(int) */

int dice::bf::ai::AIConsole::getBehaviour(int param_1)

{
  int iVar1;
  allocator local_14c [324];
  
  if ((IAISettings::instance != (int *)0x0) &&
     (iVar1 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance), iVar1 != -1)) {
    BotBehaviourManager::getBehaviourName(param_1);
    return param_1;
  }
  std::string::string((string *)param_1,"",local_14c);
  return param_1;
}

