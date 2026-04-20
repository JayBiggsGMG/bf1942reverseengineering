// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0817CF90


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::world::MMCell*, std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::world::MMCell*> > >*>, std::_Select1st<std::pair<unsigned int const,
   std::map<unsigned int, dice::ref2::world::MMCell*, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, dice::ref2::world::MMCell*> > >*> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::world::MMCell*, std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::world::MMCell*> > >*> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::world::MMCell*, std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::world::MMCell*> > >*> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int in_stack_00000010;
  uint *in_stack_00000014;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(uint *)(in_stack_00000010 + 0x10))) {
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      uVar1 = in_stack_00000014[1];
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(uint *)(p_Var2 + 0x14) = uVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var2;
      }
      goto LAB_0817cfe0;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
  else {
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      uVar1 = in_stack_00000014[1];
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(uint *)(p_Var2 + 0x14) = uVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_0817cfe0;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var2;
LAB_0817cfe0:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

