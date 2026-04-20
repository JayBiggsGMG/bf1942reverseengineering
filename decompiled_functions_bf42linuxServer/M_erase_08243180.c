// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08243180


/* std::_Rb_tree<dice::ref2::world::IObject*, std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*>,
   std::_Select1st<std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*> >, std::less<dice::ref2::world::IObject*>,
   std::allocator<std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*> >*) */

void __regparm1
std::
_Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(*(_Rb_tree_node **)((int)in_stack_00000008 + 0xc));
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    __default_alloc_template<true,0>::deallocate(in_stack_00000008,0x18);
    in_stack_00000008 = pvVar1;
  }
  return;
}

