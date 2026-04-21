// Original: ~ObjectTemplateManager
// Cleaned: ObjectTemplateManager
// Address: 0x081DC700


/* dice::ref2::world::ObjectTemplateManager::~ObjectTemplateManager() */

void __thiscall
dice::ref2::world::ObjectTemplateManager::~ObjectTemplateManager(ObjectTemplateManager *this)

{
  *(undefined ***)this = &PTR_addRef_086d2868;
  Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
  clear((Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
         *)(this + 0x34));
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  if (*(int *)(this + 0x2c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x28) + 4));
    *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
    *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x28),1);
  std::
  _List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
  ::clear((_List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
           *)(this + 0x24));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x24),0xc);
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

