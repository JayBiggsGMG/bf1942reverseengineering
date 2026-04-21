// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0836C8D0


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::MemInfo>, std::_Select1st<std::pair<int
   const, dice::ref2::MemInfo> >, std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::MemInfo> > >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<int const, dice::ref2::MemInfo> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<int_const,dice::ref2::MemInfo>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int in_stack_00000010;
  int *in_stack_00000014;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(int *)(in_stack_00000010 + 0x10))) {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x24);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(int *)(p_Var1 + 0x14) = in_stack_00000014[1];
      *(int *)(p_Var1 + 0x18) = in_stack_00000014[2];
      *(int *)(p_Var1 + 0x1c) = in_stack_00000014[3];
      *(int *)(p_Var1 + 0x20) = in_stack_00000014[4];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != iVar2) {
      if (in_stack_00000010 == *(int *)(iVar2 + 8)) {
        *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
      }
      goto LAB_0836c934;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar2 = *(int *)param_2;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x24);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(int *)(p_Var1 + 0x14) = in_stack_00000014[1];
      *(int *)(p_Var1 + 0x18) = in_stack_00000014[2];
      *(int *)(p_Var1 + 0x1c) = in_stack_00000014[3];
      *(int *)(p_Var1 + 0x20) = in_stack_00000014[4];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar2 + 0xc)) goto LAB_0836c934;
  }
  *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
LAB_0836c934:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

