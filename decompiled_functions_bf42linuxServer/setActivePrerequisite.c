// Original: setActivePrerequisite
// Cleaned: setActivePrerequisite
// Address: 0x0851FCB0


/* dice::bf::ai::StrategyManager::setActivePrerequisite(std::string) */

undefined4 dice::bf::ai::StrategyManager::setActivePrerequisite(int param_1)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  int local_17c;
  undefined4 local_178;
  int local_16c [4];
  allocator local_15c [288];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>>
  ::find((string *)local_3c);
  iVar4 = local_3c[0];
  local_2c = local_3c[0];
  iVar3 = *(int *)(param_1 + 0x24);
  if (local_3c[0] == iVar3) {
    local_3c[0] = iVar3;
    std::string::string((string *)local_16c,"",local_15c);
    std::string::string((string *)&local_17c,(string *)local_16c);
    local_178 = 0;
    std::string::assign((string *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x20) = local_178;
    LOCK();
    piVar1 = (int *)(local_17c + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_17c = local_16c[0];
  }
  else {
    psVar2 = (string *)(local_3c[0] + 0x10);
    local_3c[0] = iVar3;
    std::string::string((string *)&local_17c,psVar2);
    local_178 = *(undefined4 *)(iVar4 + 0x14);
    std::string::assign((string *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x20) = local_178;
    LOCK();
    piVar1 = (int *)(local_17c + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  return *(undefined4 *)(param_1 + 0x20);
}

