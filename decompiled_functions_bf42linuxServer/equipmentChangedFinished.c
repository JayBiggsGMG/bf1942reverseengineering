// Original: equipmentChangedFinished
// Cleaned: equipmentChangedFinished
// Address: 0x0863CB70


/* dice::bf::ai::SAI::equipmentChangedFinished(int) */

void dice::bf::ai::SAI::equipmentChangedFinished(int param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *local_1c [4];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
            ((int *)local_1c);
  if (local_1c[0] != *(_Rb_tree_node_base **)(param_1 + 0x7c)) {
    p_Var1 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_1c[0],(_Rb_tree_node_base **)(*(int *)(param_1 + 0x7c) + 4),
                        (_Rb_tree_node_base **)(*(int *)(param_1 + 0x7c) + 8),
                        (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(param_1 + 0x7c) + 0xc));
    std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
              (p_Var1,1);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
  }
  return;
}

