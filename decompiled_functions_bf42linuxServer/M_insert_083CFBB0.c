// Original: _M_insert
// Cleaned: M::insert
// Address: 0x083CFBB0


/* std::_Rb_tree<dice::ref2::geom::(anonymous namespace)::EdgeDef,
   std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const, std::vector<std::pair<unsigned
   int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned int> > >*>,
   std::_Select1st<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >, std::less<dice::ref2::geom::(anonymous namespace)::EdgeDef>,
   std::allocator<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> > >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const, std::vector<std::pair<unsigned
   int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned int> > >*> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int in_stack_00000010;
  uint *in_stack_00000014;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_083cfbd1:
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(uint *)(p_Var2 + 0x14) = in_stack_00000014[1];
      *(uint *)(p_Var2 + 0x18) = in_stack_00000014[2];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var2;
      }
      goto LAB_083cfc0b;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
  else {
    bVar1 = true;
    if ((*(uint *)(in_stack_00000010 + 0x14) <= in_stack_00000014[1]) &&
       ((in_stack_00000014[1] != *(uint *)(in_stack_00000010 + 0x14) ||
        (*(uint *)(in_stack_00000010 + 0x10) <= *in_stack_00000014)))) {
      bVar1 = false;
    }
    if (bVar1) goto LAB_083cfbd1;
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x1c);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(uint *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(uint *)(p_Var2 + 0x14) = in_stack_00000014[1];
      *(uint *)(p_Var2 + 0x18) = in_stack_00000014[2];
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_083cfc0b;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var2;
LAB_083cfc0b:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

