// Original: reset
// Cleaned: reset
// Address: 0x0849A0E0


/* dice::bf::ai::BotBehaviourManager::reset() */

undefined4 __thiscall dice::bf::ai::BotBehaviourManager::reset(BotBehaviourManager *this)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  string *psVar5;
  uint uVar6;
  _Rb_tree_node_base **unaff_ESI;
  bool bVar7;
  uint uVar8;
  _Rb_tree_node_base **in_stack_ffffff90;
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x10));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
    in_stack_ffffff90 = unaff_ESI;
  }
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 0x1c);
  if (local_2c != local_3c[0]) {
    do {
      piVar1 = *(int **)(local_2c + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      local_3c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      in_stack_ffffff90 = (_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 0xc);
      p_Var4 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x1c) + 8),in_stack_ffffff90);
      std::string::~string((string *)(p_Var4 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var4,1);
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      local_2c = local_3c[0];
      p_Var2 = *(_Rb_tree_node_base **)(this + 0x1c);
      bVar7 = local_3c[0] != p_Var2;
      local_3c[0] = p_Var2;
    } while (bVar7);
  }
  uVar8 = *(uint *)(this + 0x28);
  iVar3 = *(int *)(this + 0x2c);
  uVar6 = iVar3 - uVar8;
  psVar5 = std::__copy<std::string*,std::string*>
                     (iVar3,iVar3,uVar8,(uint)in_stack_ffffff90 & 0xffff0000);
  std::
  __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (psVar5,*(undefined4 *)(this + 0x2c),uVar8 & 0xffff0000);
  *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) - (uVar6 & 0xfffffffc);
  return 1;
}

