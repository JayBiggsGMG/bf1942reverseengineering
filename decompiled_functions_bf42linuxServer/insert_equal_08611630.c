// Original: insert_equal
// Cleaned: insert::equal
// Address: 0x08611630


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::bf::ai::(anonymous
   namespace)::AreaInfo>, std::_Select1st<std::pair<unsigned int const, dice::bf::ai::(anonymous
   namespace)::AreaInfo> >, std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::bf::ai::(anonymous namespace)::AreaInfo> > >::insert_equal(std::pair<unsigned int const,
   dice::bf::ai::(anonymous namespace)::AreaInfo> const&) */

pair * std::
       _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>>
       ::insert_equal(pair *param_1)

{
  int iVar1;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  
  iVar1 = *(int *)(*(int *)in_stack_00000008 + 4);
  if (iVar1 != 0) {
    do {
      if (*in_stack_0000000c < *(uint *)(iVar1 + 0x10)) {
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

