// Original: _M_insert
// Cleaned: M::insert
// Address: 0x08353F00


/* std::_Rb_tree<char const*, std::pair<char const* const, std::vector<dice::ref2::console::Object*,
   std::allocator<dice::ref2::console::Object*> > >, std::_Select1st<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   dice::ref2::NoCaseCharPtrCompare, std::allocator<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >
   >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > >
   const&) */

_Rb_tree_node_base *
std::
_Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  void *pvVar1;
  char *__s1;
  char *__s2;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  size_t sVar4;
  bool bVar5;
  int in_stack_00000010;
  undefined4 *in_stack_00000014;
  
  if ((in_stack_00000010 == *(int *)param_2) || (param_3 != (pair *)0x0)) {
LAB_08353f21:
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x20);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(undefined4 *)(p_Var2 + 0x10) = *in_stack_00000014;
      _Vector_base<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>::
      _Vector_base((uint)(p_Var2 + 0x14),
                   (allocator *)((int)(in_stack_00000014[2] - in_stack_00000014[1]) >> 2));
      sVar4 = in_stack_00000014[2] - (int)in_stack_00000014[1];
      pvVar1 = *(void **)(p_Var2 + 0x14);
      memmove(pvVar1,(void *)in_stack_00000014[1],sVar4);
      *(size_t *)(p_Var2 + 0x18) = (int)pvVar1 + sVar4;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 8) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != iVar3) {
      if (in_stack_00000010 == *(int *)(iVar3 + 8)) {
        *(_Rb_tree_node_base **)(iVar3 + 8) = p_Var2;
      }
      goto LAB_08353f97;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
  else {
    __s1 = (char *)*in_stack_00000014;
    __s2 = *(char **)(in_stack_00000010 + 0x10);
    if ((__s1 == (char *)0x0) || (__s2 == (char *)0x0)) {
      bVar5 = __s1 < __s2;
    }
    else {
      iVar3 = strcasecmp(__s1,__s2);
      bVar5 = SUB41((uint)iVar3 >> 0x1f,0);
    }
    if (bVar5 != false) goto LAB_08353f21;
    p_Var2 = (_Rb_tree_node_base *)__default_alloc_template<true,0>::allocate(0x20);
    if (p_Var2 != (_Rb_tree_node_base *)0xfffffff0) {
      *(undefined4 *)(p_Var2 + 0x10) = *in_stack_00000014;
      _Vector_base<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>::
      _Vector_base((uint)(p_Var2 + 0x14),
                   (allocator *)((int)(in_stack_00000014[2] - in_stack_00000014[1]) >> 2));
      pvVar1 = *(void **)(p_Var2 + 0x14);
      sVar4 = in_stack_00000014[2] - (int)in_stack_00000014[1];
      memmove(pvVar1,(void *)in_stack_00000014[1],sVar4);
      *(size_t *)(p_Var2 + 0x18) = (int)pvVar1 + sVar4;
    }
    *(_Rb_tree_node_base **)(in_stack_00000010 + 0xc) = p_Var2;
    iVar3 = *(int *)param_2;
    if (in_stack_00000010 != *(int *)(iVar3 + 0xc)) goto LAB_08353f97;
  }
  *(_Rb_tree_node_base **)(iVar3 + 0xc) = p_Var2;
LAB_08353f97:
  *(int *)(p_Var2 + 4) = in_stack_00000010;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  _Rb_tree_rebalance(p_Var2,(_Rb_tree_node_base **)(*(int *)param_2 + 4));
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  return param_1;
}

