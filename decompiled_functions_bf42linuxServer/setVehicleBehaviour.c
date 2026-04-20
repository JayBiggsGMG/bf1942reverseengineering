// Original: setVehicleBehaviour
// Cleaned: setVehicleBehaviour
// Address: 0x08474370


/* dice::bf::ai::AIConsole::setVehicleBehaviour(std::string, std::string, std::string, std::string,
   int, int, std::string, std::string) */

void dice::bf::ai::AIConsole::setVehicleBehaviour
               (int param_1,undefined4 param_2,string *param_3,string *param_4,string *param_5,
               undefined4 param_6,undefined4 param_7,string *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int iVar5;
  int extraout_ECX_00;
  string *psVar6;
  int local_1a4;
  undefined1 *local_19c [4];
  int local_18c [4];
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  int local_14c [79];
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (iVar2 == -1) {
    return;
  }
  iVar2 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_2);
  if (iVar2 == -1) {
    return;
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
  ::find((string *)local_17c);
  local_16c[0] = *(int *)(param_1 + 0x10);
  if (local_17c[0] == local_16c[0]) {
    return;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_19c[0] = &DAT_0871273c;
  local_1a4 = 0;
  iVar3 = std::string::compare((char *)param_3);
  iVar5 = extraout_ECX;
  if (iVar3 != 0) {
    iVar3 = local_17c[0] + 0x10;
    iVar5 = iVar3;
    std::string::string((string *)local_18c,param_8);
    std::string::string((string *)local_16c,param_5);
    std::string::string((string *)local_15c,param_4);
    psVar6 = param_3;
    std::string::string((string *)local_14c,param_3);
    local_1a4 = BotBehaviourManager::create
                          (BotBehaviourManager::m_instance,(string *)local_14c,(string *)local_15c,
                           local_16c,param_6,param_7,local_18c,*(undefined4 *)(local_17c[0] + 0x14),
                           local_19c,psVar6,iVar3,iVar5);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_18c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      iVar5 = extraout_ECX_00;
    }
    if (local_1a4 == 0) goto LAB_0847457c;
  }
  iVar3 = iVar5;
  std::string::string((string *)local_18c,param_3);
  uVar4 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,local_18c,iVar5,iVar3)
  ;
  LOCK();
  piVar1 = (int *)(local_18c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
  }
  (**(code **)(*IAISettingsModifier::instance + 0x10))
            (IAISettingsModifier::instance,iVar2,uVar4,local_1a4);
LAB_0847457c:
  LOCK();
  piVar1 = (int *)(local_19c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
  }
  return;
}

