// Original: reset
// Cleaned: reset
// Address: 0x08478420


/* dice::bf::ai::AIConsole::reset() */

undefined4 __thiscall dice::bf::ai::AIConsole::reset(AIConsole *this)

{
  BotMoralAdmin *this_00;
  _Rb_tree_node_base *p_Var1;
  Strategy *this_01;
  int iVar2;
  _Rb_tree_node *p_Var3;
  bool bVar4;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 4) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 4);
  if (local_2c != local_3c[0]) {
    do {
      this_00 = *(BotMoralAdmin **)(local_2c + 0x14);
      if (this_00 != (BotMoralAdmin *)0x0) {
        BotMoralAdmin::~BotMoralAdmin(this_00);
        operator_delete(this_00);
      }
      local_3c[0] = local_2c;
      local_4c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      local_4c[0] = local_2c;
      p_Var3 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 4) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 4) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 4) + 0xc));
      std::string::~string((string *)(p_Var3 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
      local_2c = local_3c[0];
      p_Var1 = *(_Rb_tree_node_base **)(this + 4);
      bVar4 = local_3c[0] != p_Var1;
      local_3c[0] = p_Var1;
    } while (bVar4);
  }
  local_5c = *(_Rb_tree_node_base **)(*(int *)(this + 0x10) + 8);
  local_4c[0] = *(_Rb_tree_node_base **)(this + 0x10);
  if (local_5c != local_4c[0]) {
    do {
      if (*(void **)(local_5c + 0x14) != (void *)0x0) {
        operator_delete__(*(void **)(local_5c + 0x14));
      }
      local_4c[0] = local_5c;
      local_3c[0] = local_5c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_3c[0] = local_5c;
      p_Var3 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_5c,(_Rb_tree_node_base **)(*(int *)(this + 0x10) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x10) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x10) + 0xc));
      std::string::~string((string *)(p_Var3 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,float*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
      local_5c = local_4c[0];
      bVar4 = local_4c[0] != *(_Rb_tree_node_base **)(this + 0x10);
      local_4c[0] = *(_Rb_tree_node_base **)(this + 0x10);
    } while (bVar4);
  }
  local_6c = *(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8);
  local_4c[0] = *(_Rb_tree_node_base **)(this + 0x2c);
  if (local_6c != local_4c[0]) {
    do {
      this_01 = *(Strategy **)(local_6c + 0x14);
      if (this_01 != (Strategy *)0x0) {
        Strategy::~Strategy(this_01);
        operator_delete(this_01);
      }
      local_4c[0] = local_6c;
      local_3c[0] = local_6c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_3c[0] = local_6c;
      p_Var3 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_6c,(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 0xc));
      std::string::~string((string *)(p_Var3 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
      local_6c = local_4c[0];
      p_Var1 = *(_Rb_tree_node_base **)(this + 0x2c);
      bVar4 = local_4c[0] != p_Var1;
      local_4c[0] = p_Var1;
    } while (bVar4);
  }
  iVar2 = *(int *)(this + 0x3c);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 4) + 0x48))(iVar2 + 4);
  }
  return 1;
}

