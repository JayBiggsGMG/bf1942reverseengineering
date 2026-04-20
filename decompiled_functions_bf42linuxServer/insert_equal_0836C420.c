// Original: insert_equal
// Cleaned: insert::equal
// Address: 0x0836C420


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::MemInfo>, std::_Select1st<std::pair<int
   const, dice::ref2::MemInfo> >, std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::MemInfo> > >::insert_equal(std::pair<int const, dice::ref2::MemInfo> const&) */

pair * std::
       _Rb_tree<int,std::pair<int_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<int_const,dice::ref2::MemInfo>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
       ::insert_equal(pair *param_1)

{
  int iVar1;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar1 = *(int *)(*(int *)in_stack_00000008 + 4);
  if (iVar1 != 0) {
    do {
      if (*in_stack_0000000c < *(int *)(iVar1 + 0x10)) {
        iVar1 = *(int *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    } while (iVar1 != 0);
  }
  _M_insert((_Rb_tree_node_base *)param_1,in_stack_00000008,(pair *)0x0);
  return param_1;
}

