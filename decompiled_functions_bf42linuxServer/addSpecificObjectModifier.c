// Original: addSpecificObjectModifier
// Cleaned: addSpecificObjectModifier
// Address: 0x0851F8D0


/* dice::bf::ai::StrategyManager::addSpecificObjectModifier(std::string, float) */

undefined4 __thiscall
dice::bf::ai::StrategyManager::addSpecificObjectModifier
          (StrategyManager *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  std::string::assign((string *)&local_2c);
  local_24 = param_3;
  local_28 = *(int *)(this + 8);
  iVar1 = *(int *)(this + 0x18);
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if ((string *)(piVar2 + 2) != (string *)0x0) {
    std::string::string((string *)(piVar2 + 2),(string *)&local_2c);
    piVar2[3] = local_28;
    piVar2[4] = local_24;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  LOCK();
  piVar2 = (int *)(local_2c + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  return 1;
}

