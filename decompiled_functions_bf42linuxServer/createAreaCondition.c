// Original: createAreaCondition
// Cleaned: createAreaCondition
// Address: 0x08520540


/* dice::bf::ai::StrategyManager::createAreaCondition(std::string, std::string,
   dice::bf::ai::StatusMap::Status) */

undefined4 __thiscall
dice::bf::ai::StrategyManager::createAreaCondition
          (StrategyManager *this,string *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  SCArea *pSVar3;
  int *piVar4;
  undefined4 extraout_EDX;
  StrategyManager *pSVar5;
  undefined1 *puVar6;
  string *psVar7;
  allocator *paVar8;
  int local_18c;
  SCArea *local_188;
  undefined4 local_17c [4];
  int local_16c;
  SCArea *local_168;
  int local_15c [4];
  allocator local_14c [16];
  string local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  int local_2c;
  
  pSVar5 = this + 0x34;
  psVar7 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  iVar1 = *(int *)(this + 0x34);
  if (local_3c[0] == iVar1) {
    local_3c[0] = iVar1;
    pSVar3 = operator_new(0x30);
    SCArea::SCArea(pSVar3,param_2,param_3,0xffffffff,param_4,pSVar5,psVar7);
    if (pSVar3 == (SCArea *)0x0) {
      uVar2 = extraout_EDX;
      std::string::string(local_13c,"",local_14c);
      paVar8 = (allocator *)&local_16c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar8);
      ref2::Debug::Debug(local_12c,4,local_15c,0,local_13c,puVar6,paVar8,uVar2);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string(local_13c);
    }
    std::string::string((string *)&local_16c,param_2);
    local_168 = pSVar3;
    std::string::string((string *)&local_18c,(string *)&local_16c);
    local_188 = local_168;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
    ::insert_unique((pair *)local_17c);
    *(undefined4 *)(this + 0x30) = local_17c[0];
    LOCK();
    piVar4 = (int *)(local_18c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_16c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
    }
    local_16c = *(int *)(this + 0x40);
    piVar4 = (int *)std::
                    __simple_alloc<std::_List_node<dice::bf::ai::SCArea*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[2] = (int)pSVar3;
    }
    *piVar4 = local_16c;
    piVar4[1] = *(int *)(local_16c + 4);
    **(int **)(local_16c + 4) = (int)piVar4;
    *(int **)(local_16c + 4) = piVar4;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    *(int *)(this + 0x30) = iVar1;
  }
  return uVar2;
}

