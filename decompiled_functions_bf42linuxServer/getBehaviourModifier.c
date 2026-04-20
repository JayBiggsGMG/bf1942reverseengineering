// Original: getBehaviourModifier
// Cleaned: getBehaviourModifier
// Address: 0x08475640


/* dice::bf::ai::AIConsole::getBehaviourModifier(std::string) */

longdouble __thiscall dice::bf::ai::AIConsole::getBehaviourModifier(AIConsole *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_16c [4];
  int local_15c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if ((iVar2 != -1) && (local_15c = *(int *)(this + 0x10), *(int *)(this + 0x1c) != local_15c)) {
    std::string::string((string *)local_16c,param_2);
    iVar3 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,(string *)local_16c)
    ;
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    if (iVar3 != -1) {
      return (longdouble)*(float *)(*(int *)(*(int *)(this + 0x1c) + 0x14) + iVar3 * 4);
    }
  }
  return (longdouble)0;
}

