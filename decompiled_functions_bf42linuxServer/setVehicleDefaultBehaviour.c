// Original: setVehicleDefaultBehaviour
// Cleaned: setVehicleDefaultBehaviour
// Address: 0x084742C0


/* dice::bf::ai::AIConsole::setVehicleDefaultBehaviour(std::string&, std::string&) */

void __thiscall
dice::bf::ai::AIConsole::setVehicleDefaultBehaviour(AIConsole *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  allocator *paVar5;
  allocator *extraout_ECX;
  int local_17c [91];
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (iVar3 != -1) {
    iVar3 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_1);
    if (iVar3 != -1) {
      std::string::string((string *)local_17c,param_2);
      iVar4 = BotBehaviourManager::getBehaviourId
                        (BotBehaviourManager::m_instance,(string *)local_17c);
      paVar5 = (allocator *)(local_17c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar5);
        paVar5 = extraout_ECX;
      }
      if (iVar4 != -1) {
        (**(code **)(*IAISettingsModifier::instance + 0x14))
                  (IAISettingsModifier::instance,iVar3,iVar4,paVar5);
      }
    }
  }
  return;
}

