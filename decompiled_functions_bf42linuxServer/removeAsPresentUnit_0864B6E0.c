// Original: removeAsPresentUnit
// Cleaned: removeAsPresentUnit
// Address: 0x0864B6E0


/* dice::bf::ai::AIStrategicObject::removeAsPresentUnit(std::_Rb_tree_iterator<int, int const&, int
   const*>&, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::removeAsPresentUnit
          (AIStrategicObject *this,_Rb_tree_iterator *param_1,int param_2)

{
  _Rb_tree_node *p_Var1;
  undefined4 local_30;
  _Rb_tree_node_base *local_2c;
  
  local_30 = *(undefined4 *)param_1;
  std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
  local_2c = *(_Rb_tree_node_base **)param_1;
  p_Var1 = (_Rb_tree_node *)
           std::_Rb_tree_rebalance_for_erase
                     (local_2c,(_Rb_tree_node_base **)(*(int *)(this + param_2 * 0xc + 0x50) + 4),
                      (_Rb_tree_node_base **)(*(int *)(this + param_2 * 0xc + 0x50) + 8),
                      (_Rb_tree_node_base **)(*(int *)(this + param_2 * 0xc + 0x50) + 0xc));
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (p_Var1,1);
  *(int *)(this + param_2 * 0xc + 0x54) = *(int *)(this + param_2 * 0xc + 0x54) + -1;
  *(undefined4 *)param_1 = local_30;
  return;
}

