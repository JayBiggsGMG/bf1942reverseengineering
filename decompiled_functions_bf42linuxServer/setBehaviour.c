// Original: setBehaviour
// Cleaned: setBehaviour
// Address: 0x084741E0


/* dice::bf::ai::AIConsole::setBehaviour(int, std::string) */

void __thiscall
dice::bf::ai::AIConsole::setBehaviour(undefined4 this,undefined4 param_1,string *param_3)

{
  int *piVar1;
  int iVar2;
  int local_14c [81];
  
  if (IAISettings::instance != (int *)0x0) {
    iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
    iVar2 = iVar2 + 1;
    if (iVar2 != 0) {
      std::string::string((string *)local_14c,param_3);
      BotBehaviourManager::setBehaviourName
                (BotBehaviourManager::m_instance,param_1,(string *)local_14c,iVar2);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
    }
  }
  return;
}

