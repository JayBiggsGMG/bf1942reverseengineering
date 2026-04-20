// Original: insert_equal
// Cleaned: insert::equal
// Address: 0x08196D10


/* std::_Rb_tree<dice::ref2::world::IObjectTemplate const*,
   std::pair<dice::ref2::world::IObjectTemplate const* const, std::pair<dice::ref2::world::IObject*,
   int> >, std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >, std::less<dice::ref2::world::IObjectTemplate
   const*>, std::allocator<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >
   >::insert_equal(std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > const&) */

pair * std::
       _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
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

