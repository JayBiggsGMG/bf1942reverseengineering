// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08607B90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::_Rb_tree<float, std::pair<float const, unsigned int>, std::_Select1st<std::pair<float const,
   unsigned int> >, dice::bf::ai::(anonymous namespace)::FloatPredicate,
   std::allocator<std::pair<float const, unsigned int> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<float const, unsigned int> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::bf::ai::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  float fVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  bool bVar4;
  int in_stack_00000010;
  float *in_stack_00000014;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_08607bb1:
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      fVar1 = in_stack_00000014[1];
      *(float *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(float *)(p_Var2 + 0x14) = fVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var2;
      }
      goto LAB_08607be0;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
  else {
    if (_DAT_08679104 <= ABS(*in_stack_00000014 - *(float *)(in_stack_00000010 + 0x10))) {
      bVar4 = *(float *)(in_stack_00000010 + 0x10) < *in_stack_00000014;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) goto LAB_08607bb1;
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x18);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      fVar1 = in_stack_00000014[1];
      *(float *)(p_Var2 + 0x10) = *in_stack_00000014;
      *(float *)(p_Var2 + 0x14) = fVar1;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_08607be0;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var2;
LAB_08607be0:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

