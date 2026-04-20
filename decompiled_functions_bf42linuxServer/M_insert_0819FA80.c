// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0819FA80


/* std::_Rb_tree<float, std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject>,
   std::_Select1st<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject> >,
   std::less<float>, std::allocator<std::pair<float const,
   dice::ref2::world::ObjectDrawer::RenderObject> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject>
   const&) */

_Rb_tree_node_base *
std::
_Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int in_stack_00000010;
  float *in_stack_00000014;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(float *)(in_stack_00000010 + 0x10))) {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(float *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(float *)(p_Var1 + 0x14) = in_stack_00000014[1];
      *(float *)(p_Var1 + 0x18) = in_stack_00000014[2];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != iVar2) {
      if (in_stack_00000010 == *(int *)(iVar2 + 8)) {
        *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
      }
      goto LAB_0819fad8;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar2 = *(int *)param_2;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(float *)(p_Var1 + 0x10) = *in_stack_00000014;
      *(float *)(p_Var1 + 0x14) = in_stack_00000014[1];
      *(float *)(p_Var1 + 0x18) = in_stack_00000014[2];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar2 + 0xc)) goto LAB_0819fad8;
  }
  *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
LAB_0819fad8:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

