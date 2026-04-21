// Original: _M_insert
// Cleaned: M::insert
// Address: 0x0814CF10


/* std::_Rb_tree<unsigned short, unsigned short, std::_Identity<unsigned short>, std::less<unsigned
   short>, std::allocator<unsigned short> >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, unsigned short const&) */

_Rb_tree_node_base *
std::
_Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,ushort *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int in_stack_00000010;
  ushort *in_stack_00000014;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (ushort *)0x0)) ||
     (*in_stack_00000014 < *(ushort *)(in_stack_00000010 + 0x10))) {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x14);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(ushort *)(p_Var1 + 0x10) = *in_stack_00000014;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != iVar2) {
      if (in_stack_00000010 == *(int *)(iVar2 + 8)) {
        *(_Rb_tree_node_base **)(iVar2 + 8) = p_Var1;
      }
      goto LAB_0814cf58;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar2 = *(int *)param_2;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x14);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(ushort *)(p_Var1 + 0x10) = *in_stack_00000014;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar2 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar2 + 0xc)) goto LAB_0814cf58;
  }
  *(_Rb_tree_node_base **)(iVar2 + 0xc) = p_Var1;
LAB_0814cf58:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

