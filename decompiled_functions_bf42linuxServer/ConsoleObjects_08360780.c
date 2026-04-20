// Original: ConsoleObjects
// Cleaned: ConsoleObjects
// Address: 0x08360780


/* dice::ref2::ConsoleObjects::ConsoleObjects() */

void __thiscall dice::ref2::ConsoleObjects::ConsoleObjects(ConsoleObjects *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  StringHashFunc local_1d [17];
  
  Hash<std::string,std::string,dice::ref2::StringHashFunc>::Hash
            ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)this,local_1d,0xbc3);
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  return;
}

