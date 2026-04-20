// Original: reset
// Cleaned: reset
// Address: 0x08520AB0


/* dice::bf::ai::StrategyManager::reset() */

undefined4 __thiscall dice::bf::ai::StrategyManager::reset(StrategyManager *this)

{
  allocator *paVar1;
  int iVar2;
  Strategy *this_00;
  StrategyPrerequisite *this_01;
  int *piVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node_base *p_Var5;
  allocator *paVar6;
  allocator *paVar7;
  bool bVar8;
  char *pcVar9;
  _Rb_tree_node_base **pp_Var10;
  _Rb_tree_node_base *local_7c [4];
  allocator *local_6c [4];
  _Rb_tree_node_base *local_5c;
  undefined4 local_58;
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x44] = (StrategyManager)0x0;
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 0xc) + 8);
  p_Var5 = *(_Rb_tree_node_base **)(this + 0xc);
  local_3c[0] = p_Var5;
  if (local_2c != p_Var5) {
    do {
      this_00 = *(Strategy **)(local_2c + 0x14);
      if (this_00 != (Strategy *)0x0) {
        Strategy::~Strategy(this_00);
        operator_delete(this_00);
      }
      local_3c[0] = local_2c;
      local_4c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      local_4c[0] = local_2c;
      local_5c = local_2c;
      p_Var4 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 0xc) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0xc) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0xc) + 0xc));
      std::string::~string((string *)(p_Var4 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var4,1);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
      local_2c = local_3c[0];
      p_Var5 = *(_Rb_tree_node_base **)(this + 0xc);
      bVar8 = local_3c[0] != p_Var5;
      local_3c[0] = p_Var5;
    } while (bVar8);
  }
  local_3c[0] = p_Var5;
  std::string::string((string *)local_4c,"No Strategiws",(allocator *)local_3c);
  std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = 0;
  std::string::assign((string *)(this + 4));
  *(undefined4 *)(this + 8) = local_58;
  LOCK();
  p_Var5 = local_5c + -4;
  iVar2 = *(int *)p_Var5;
  *(int *)p_Var5 = *(int *)p_Var5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  p_Var5 = local_4c[0] + -4;
  iVar2 = *(int *)p_Var5;
  *(int *)p_Var5 = *(int *)p_Var5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  local_6c[0] = *(allocator **)(*(int *)(this + 0x24) + 8);
  paVar6 = *(allocator **)(this + 0x24);
  local_5c = (_Rb_tree_node_base *)paVar6;
  if (local_6c[0] != paVar6) {
    do {
      this_01 = *(StrategyPrerequisite **)(local_6c[0] + 0x14);
      if (this_01 != (StrategyPrerequisite *)0x0) {
        StrategyPrerequisite::~StrategyPrerequisite(this_01);
        operator_delete(this_01);
      }
      local_5c = (_Rb_tree_node_base *)local_6c[0];
      local_4c[0] = (_Rb_tree_node_base *)local_6c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_5c);
      local_4c[0] = (_Rb_tree_node_base *)local_6c[0];
      local_3c[0] = (_Rb_tree_node_base *)local_6c[0];
      p_Var4 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         ((_Rb_tree_node_base *)local_6c[0],
                          (_Rb_tree_node_base **)(*(int *)(this + 0x24) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x24) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x24) + 0xc));
      std::string::~string((string *)(p_Var4 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var4,1);
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
      local_6c[0] = (allocator *)local_5c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_6c);
      paVar6 = *(allocator **)(this + 0x24);
      local_5c = (_Rb_tree_node_base *)paVar6;
    } while (local_6c[0] != paVar6);
  }
  paVar7 = (allocator *)local_3c;
  pcVar9 = "No Prerequisites";
  local_5c = (_Rb_tree_node_base *)paVar6;
  std::string::string((string *)local_4c,"No Prerequisites",paVar7);
  std::string::string((string *)&local_5c,(string *)local_4c);
  pp_Var10 = &local_5c;
  local_58 = 0;
  std::string::assign((string *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = local_58;
  LOCK();
  paVar1 = (allocator *)(local_5c + -4);
  iVar2 = *(int *)paVar1;
  *(int *)paVar1 = *(int *)paVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    pp_Var10 = local_7c;
    paVar6 = (allocator *)pcVar9;
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
    paVar7 = (allocator *)pcVar9;
  }
  LOCK();
  p_Var5 = local_4c[0] + -4;
  iVar2 = *(int *)p_Var5;
  *(int *)p_Var5 = *(int *)p_Var5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    pp_Var10 = local_7c;
    paVar6 = (allocator *)0xffffffff;
    paVar7 = (allocator *)0xffffffff;
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  local_7c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x34) + 8);
  local_5c = *(_Rb_tree_node_base **)(this + 0x34);
  if (local_7c[0] != local_5c) {
    do {
      piVar3 = *(int **)(local_7c[0] + 0x14);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,pp_Var10,paVar7,paVar6);
      }
      local_5c = local_7c[0];
      local_4c[0] = local_7c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_5c);
      local_4c[0] = local_7c[0];
      local_3c[0] = local_7c[0];
      paVar6 = (allocator *)(*(int *)(this + 0x34) + 0xc);
      paVar7 = (allocator *)(*(int *)(this + 0x34) + 8);
      p_Var4 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_7c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x34) + 4),
                          (_Rb_tree_node_base **)paVar7,(_Rb_tree_node_base **)paVar6);
      std::string::~string((string *)(p_Var4 + 0x10));
      pp_Var10 = (_Rb_tree_node_base **)0x1;
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var4,1);
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
      local_7c[0] = local_5c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_7c);
      local_5c = *(_Rb_tree_node_base **)(this + 0x34);
    } while (local_7c[0] != local_5c);
  }
  *(_Rb_tree_node_base **)(this + 0x30) = local_5c;
  return 1;
}

