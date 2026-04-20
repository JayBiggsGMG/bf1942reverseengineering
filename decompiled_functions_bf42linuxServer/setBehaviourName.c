// Original: setBehaviourName
// Cleaned: setBehaviourName
// Address: 0x084996D0


/* dice::bf::ai::BotBehaviourManager::setBehaviourName(int, std::string) */

void __thiscall
dice::bf::ai::BotBehaviourManager::setBehaviourName
          (BotBehaviourManager *this,int param_1,string *param_3)

{
  int *piVar1;
  string *psVar2;
  string *psVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  string *this_00;
  uint uVar7;
  string local_16c [4];
  undefined4 local_168;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c;
  int local_11c [67];
  
  iVar5 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  if (param_1 <= iVar5) {
    uVar7 = param_1 + 1;
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    uVar6 = *(int *)(this + 0x2c) - *(int *)(this + 0x28) >> 2;
    if (uVar7 < uVar6) {
      iVar5 = *(int *)(this + 0x2c);
      psVar3 = *(string **)(this + 0x2c);
      psVar2 = (string *)(*(int *)(this + 0x28) + uVar7 * 4);
      for (this_00 = psVar2; this_00 != psVar3; this_00 = this_00 + 4) {
        std::string::~string(this_00);
      }
      *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) - (iVar5 - (int)psVar2 & 0xfffffffcU);
    }
    else {
      std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x28),
                 *(undefined4 *)(this + 0x2c),uVar7 - uVar6,local_15c);
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    bVar4 = false;
    std::string::assign((string *)(param_1 * 4 + *(int *)(this + 0x28)));
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::lower_bound((string *)local_15c);
    local_14c[0] = *(int *)(this + 0x10);
    if ((local_15c[0] == local_14c[0]) || (iVar5 = std::string::compare(param_3), iVar5 < 0)) {
      bVar4 = true;
    }
    if (bVar4) {
      local_12c = local_15c[0];
      std::string::string(local_16c,param_3);
      local_11c[0] = local_12c;
      local_168 = 0;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
      ::insert_unique(local_13c,this + 0x10,local_11c,local_16c);
      local_15c[0] = local_13c[0];
      std::string::~string(local_16c);
    }
    *(int *)(local_15c[0] + 0x14) = param_1;
  }
  return;
}

