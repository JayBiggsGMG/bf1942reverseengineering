// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08196CD0


/* std::_Rb_tree<dice::ref2::world::IObjectTemplate const*,
   std::pair<dice::ref2::world::IObjectTemplate const* const, std::pair<dice::ref2::world::IObject*,
   int> >, std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >, std::less<dice::ref2::world::IObjectTemplate
   const*>, std::allocator<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >*) */

void __regparm1
std::
_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(*(_Rb_tree_node **)((int)in_stack_00000008 + 0xc));
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    __default_alloc_template<true,0>::deallocate(in_stack_00000008,0x1c);
    in_stack_00000008 = pvVar1;
  }
  return;
}

