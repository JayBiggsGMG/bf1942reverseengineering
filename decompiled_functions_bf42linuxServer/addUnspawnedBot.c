// Original: addUnspawnedBot
// Cleaned: addUnspawnedBot
// Address: 0x08473790


/* dice::bf::ai::AIConsole::addUnspawnedBot(std::string, int, std::string, std::string) */

int __thiscall
dice::bf::ai::AIConsole::addUnspawnedBot
          (AIConsole *this,undefined4 param_2,uint param_3,string *param_4,string *param_5)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  IPlayer *pIVar5;
  BotMoralAdmin *pBVar6;
  string *extraout_ECX;
  AIConsole *pAVar7;
  AIConsole *pAVar8;
  string *psVar9;
  string *psVar10;
  string local_18c [4];
  undefined4 local_188;
  int local_17c [4];
  int local_16c;
  int local_15c [4];
  int local_14c;
  int local_13c [75];
  
  if (IAIMain::instance == 0) {
    return -1;
  }
  if (2 < param_3) {
    return -1;
  }
  iVar4 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (iVar4 == -1) {
    return -1;
  }
  pIVar5 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager,param_2);
  if (pIVar5 == (IPlayer *)0x0) {
    return -1;
  }
  std::string::string((string *)local_17c,param_4);
  pBVar6 = (BotMoralAdmin *)getMoralAdminFromName(this,(string *)local_17c);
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
  pAVar8 = this + 0x10;
  psVar10 = (string *)0xffffffff;
  bVar2 = false;
  pAVar7 = pAVar8;
  psVar9 = param_5;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
  ::lower_bound((string *)local_17c);
  local_16c = *(int *)(this + 0x10);
  if (local_17c[0] != local_16c) {
    pAVar7 = (AIConsole *)(local_17c[0] + 0x10);
    psVar9 = extraout_ECX;
    psVar10 = extraout_ECX;
    iVar4 = std::string::compare(param_5);
    if (-1 < iVar4) goto LAB_0847387b;
  }
  bVar2 = true;
LAB_0847387b:
  if (bVar2) {
    local_14c = local_17c[0];
    std::string::string(local_18c,param_5);
    psVar9 = (string *)local_13c;
    local_13c[0] = local_14c;
    local_188 = 0;
    psVar10 = local_18c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::insert_unique(local_15c,pAVar8,psVar9,local_18c);
    local_17c[0] = local_15c[0];
    std::string::~string(local_18c);
    pAVar7 = pAVar8;
  }
  if (*(float **)(local_17c[0] + 0x14) != (float *)0x0) {
    cVar3 = AIMain::addUnspawnedBot
                      ((AIMain *)(IAIMain::instance - 4U & (IAIMain::instance == 0) - 1),pIVar5,
                       param_3,pBVar6,*(float **)(local_17c[0] + 0x14));
    if (cVar3 == '\0') {
      return -1;
    }
    iVar4 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance,pAVar7,psVar9,psVar10);
    return iVar4 + -1;
  }
  return -1;
}

