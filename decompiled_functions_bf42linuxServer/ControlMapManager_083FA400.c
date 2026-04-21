// Original: ~ControlMapManager
// Cleaned: ControlMapManager
// Address: 0x083FA400


/* dice::ref2::io::ControlMapManager::~ControlMapManager() */

void __thiscall dice::ref2::io::ControlMapManager::~ControlMapManager(ControlMapManager *this)

{
  *(undefined ***)this = &PTR_addRef_086f6fc8;
  Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>::clear
            ((Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc> *)
             (this + 0x18));
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::IControlMap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::IControlMap*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

