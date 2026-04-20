// Original: foundDeadBot
// Cleaned: foundDeadBot
// Address: 0x086386F0


/* dice::bf::ai::SAI::foundDeadBot(int) */

bool dice::bf::ai::SAI::foundDeadBot(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *local_1c [4];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
            ((int *)local_1c);
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0xd0);
  if (local_1c[0] != p_Var1) {
    p_Var2 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_1c[0],(_Rb_tree_node_base **)(*(int *)(param_1 + 0xd0) + 4),
                        (_Rb_tree_node_base **)(*(int *)(param_1 + 0xd0) + 8),
                        (_Rb_tree_node_base **)(p_Var1 + 0xc));
    std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
              (p_Var2,1);
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + -1;
  }
  return local_1c[0] != p_Var1;
}

