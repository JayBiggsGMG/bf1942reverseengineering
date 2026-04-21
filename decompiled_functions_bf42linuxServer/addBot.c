// Original: addBot
// Cleaned: addBot
// Address: 0x08473540


/* dice::bf::ai::AIConsole::addBot(std::string, int, std::string, std::string, std::string) */

int __thiscall
dice::bf::ai::AIConsole::addBot
          (AIConsole *this,undefined4 param_2,uint param_3,string *param_4,string *param_5,
          char *param_6)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  IPlayer *pIVar5;
  BotMoralAdmin *pBVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  IObject *local_194;
  string local_18c [4];
  undefined4 local_188;
  int local_17c [4];
  int local_16c;
  int local_15c [4];
  int local_14c;
  int local_13c [75];
  
  if (IAIMain::instance != 0) {
    if (2 < param_3) {
      return -1;
    }
    iVar4 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
    iVar4 = iVar4 + 1;
    if (iVar4 == 0) {
      return -1;
    }
    pIVar5 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x14))
                       (ref2::world::playerManager,param_2,iVar4,iVar4);
    if (pIVar5 == (IPlayer *)0x0) {
      return -1;
    }
    iVar4 = std::string::compare(param_6);
    local_194 = (IObject *)0x0;
    if ((iVar4 != 0) &&
       (local_194 = (IObject *)
                    (**(code **)(*ref2::world::objectManager + 0x10))
                              (ref2::world::objectManager,param_6,iVar4,iVar4),
       local_194 == (IObject *)0x0)) {
      return -1;
    }
    pcVar8 = param_6;
    std::string::string((string *)local_17c,param_4);
    pBVar6 = (BotMoralAdmin *)getMoralAdminFromName(this,(string *)local_17c,param_6,pcVar8);
    LOCK();
    piVar1 = (int *)(local_17c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    if (pBVar6 == (BotMoralAdmin *)0x0) {
      return -1;
    }
    bVar2 = false;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::lower_bound((string *)local_17c);
    local_16c = *(int *)(this + 0x10);
    if ((local_17c[0] == local_16c) || (iVar4 = std::string::compare(param_5), iVar4 < 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      local_14c = local_17c[0];
      std::string::string(local_18c,param_5);
      local_13c[0] = local_14c;
      local_188 = 0;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
      ::insert_unique(local_15c,this + 0x10,local_13c,local_18c);
      local_17c[0] = local_15c[0];
      std::string::~string(local_18c);
    }
    if (*(float **)(local_17c[0] + 0x14) == (float *)0x0) {
      return -1;
    }
    uVar7 = (IAIMain::instance == 0) - 1;
    uVar9 = uVar7;
    cVar3 = AIMain::addBot((AIMain *)(IAIMain::instance - 4U & uVar7),pIVar5,param_3,pBVar6,
                           *(float **)(local_17c[0] + 0x14),local_194);
    if (cVar3 != '\0') {
      iVar4 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance,local_194,uVar7,uVar9)
      ;
      return iVar4 + -1;
    }
  }
  return -1;
}

