// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08438210


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>,
   std::_Select1st<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor> >,
   std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>
   const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  _Rb_tree_node_base *p_Var1;
  DescDescriptor *pDVar2;
  int iVar3;
  int in_stack_00000010;
  int *in_stack_00000014;
  int *piVar4;
  
  if (((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) ||
     (*in_stack_00000014 < *(int *)(in_stack_00000010 + 0x10))) {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x20);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      piVar4 = in_stack_00000014;
      _Vector_base<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::_Vector_base((uint)(p_Var1 + 0x14),
                     (allocator *)(in_stack_00000014[2] - in_stack_00000014[1] >> 4));
      pDVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
                         (in_stack_00000014[1],in_stack_00000014[2],*(undefined4 *)(p_Var1 + 0x14),
                          (uint)piVar4 & 0xffff0000);
      *(DescDescriptor **)(p_Var1 + 0x18) = pDVar2;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var1;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var1;
      }
      goto LAB_084382a3;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var1;
    iVar3 = *(int *)param_2;
  }
  else {
    p_Var1 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x20);
    if (p_Var1 != (_Rb_tree_node_base *)0xfffffff0) {
      *(int *)(p_Var1 + 0x10) = *in_stack_00000014;
      piVar4 = in_stack_00000014;
      _Vector_base<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::_Vector_base((uint)(p_Var1 + 0x14),
                     (allocator *)(in_stack_00000014[2] - in_stack_00000014[1] >> 4));
      pDVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
                         (in_stack_00000014[1],in_stack_00000014[2],*(undefined4 *)(p_Var1 + 0x14),
                          (uint)piVar4 & 0xffff0000);
      *(DescDescriptor **)(p_Var1 + 0x18) = pDVar2;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var1;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_084382a3;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var1;
LAB_084382a3:
  *(int *)(p_Var1 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var1,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  return param_1;
}

