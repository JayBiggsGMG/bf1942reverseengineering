// Original: botGiveOrder
// Cleaned: botGiveOrder
// Address: 0x08475FC0


/* dice::bf::ai::AIConsole::botGiveOrder(int, std::string, std::string) */

void __thiscall
dice::bf::ai::AIConsole::botGiveOrder(AIConsole *this,int param_1,string *param_3,string *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  string *psVar6;
  string *extraout_EDX;
  string *psVar7;
  undefined1 local_190;
  string local_18c [4];
  undefined4 local_188;
  string *local_17c [4];
  string *local_16c;
  string *local_15c [4];
  string *local_14c;
  string *local_13c [75];
  
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if ((iVar2 != -1) && (piVar3 = (int *)getBotFromId(this,param_1), piVar3 != (int *)0x0)) {
    std::string::string((string *)local_15c,param_3);
    iVar4 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,local_15c);
    LOCK();
    psVar6 = local_15c[0] + -4;
    iVar2 = *(int *)psVar6;
    *(int *)psVar6 = *(int *)psVar6 + -1;
    UNLOCK();
    psVar6 = local_15c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      psVar6 = extraout_EDX;
    }
    if (iVar4 != -1) {
      bVar1 = false;
      psVar7 = param_4;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
      ::lower_bound((string *)local_17c);
      local_16c = *(string **)(this + 0x10);
      if ((local_17c[0] == local_16c) ||
         (psVar7 = local_17c[0], psVar6 = local_17c[0], iVar2 = std::string::compare(param_4),
         iVar2 < 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        local_14c = local_17c[0];
        std::string::string(local_18c,param_4);
        psVar7 = (string *)local_13c;
        local_13c[0] = local_14c;
        local_188 = 0;
        psVar6 = local_18c;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
        ::insert_unique(local_15c,this + 0x10,psVar7,local_18c);
        local_17c[0] = local_15c[0];
        std::string::~string(local_18c);
      }
      iVar2 = *(int *)(local_17c[0] + 0x14);
      if (iVar2 != 0) {
        piVar5 = operator_new(8);
        *piVar5 = iVar2;
        local_190 = (undefined1)iVar4;
        *(undefined1 *)(piVar5 + 1) = local_190;
        (**(code **)(*piVar3 + 0x48))(piVar3,piVar5,psVar7,psVar6);
      }
    }
  }
  return;
}

