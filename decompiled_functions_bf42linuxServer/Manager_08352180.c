// Original: Manager
// Cleaned: Manager
// Address: 0x08352180


/* dice::ref2::console::Manager::Manager() */

void __thiscall dice::ref2::console::Manager::Manager(Manager *this)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,char_const*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::console::Object*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x24) = puVar1;
  *(undefined4 *)(this + 0x28) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x24) + 4) = 0;
  *(int *)(*(int *)(this + 0x24) + 8) = *(int *)(this + 0x24);
  *(int *)(*(int *)(this + 0x24) + 0xc) = *(int *)(this + 0x24);
  return;
}

