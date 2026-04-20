// Original: ~Manager
// Cleaned: Manager
// Address: 0x08352260


/* dice::ref2::console::Manager::~Manager() */

void __thiscall dice::ref2::console::Manager::~Manager(Manager *this)

{
  if (*(int *)(this + 0x28) != 0) {
    std::
    _Rb_tree<char_const*,std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>,std::_Select1st<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,dice::ref2::NoCaseCharPtrCompare,std::allocator<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x24) + 4));
    *(int *)(*(int *)(this + 0x24) + 8) = *(int *)(this + 0x24);
    *(undefined4 *)(*(int *)(this + 0x24) + 4) = 0;
    *(int *)(*(int *)(this + 0x24) + 0xc) = *(int *)(this + 0x24);
    *(undefined4 *)(this + 0x28) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x24),1);
  if (*(int *)(this + 0x1c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::console::Object*>,std::_Select1st<std::pair<std::string_const,dice::ref2::console::Object*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::console::Object*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x18) + 4));
    *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
    *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
    *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::console::Object*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x18),1);
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,char_const*>,std::_Select1st<std::pair<std::string_const,char_const*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,char_const*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xc) + 4));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,char_const*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc),1);
  std::
  __simple_alloc<dice::ref2::console::Manager::ObjectsInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(ObjectsInfo ***)this,*(int *)(this + 8) - (int)*(ObjectsInfo ***)this >> 2);
  return;
}

