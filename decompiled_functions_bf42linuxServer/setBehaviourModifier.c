// Original: setBehaviourModifier
// Cleaned: setBehaviourModifier
// Address: 0x084756E0


/* dice::bf::ai::AIConsole::setBehaviourModifier(std::string, float) */

void __thiscall
dice::bf::ai::AIConsole::setBehaviourModifier(AIConsole *this,string *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_16c [4];
  int local_15c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar2 != -1) {
    local_15c = *(int *)(this + 0x10);
    if (*(int *)(this + 0x1c) != local_15c) {
      std::string::string((string *)local_16c,param_2);
      iVar3 = BotBehaviourManager::getBehaviourId
                        (BotBehaviourManager::m_instance,(string *)local_16c);
      LOCK();
      piVar1 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      if (iVar3 != -1) {
        *(undefined4 *)(*(int *)(*(int *)(this + 0x1c) + 0x14) + iVar3 * 4) = param_3;
      }
    }
  }
  return;
}

