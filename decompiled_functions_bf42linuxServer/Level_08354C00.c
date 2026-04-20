// Original: Level
// Cleaned: Level
// Address: 0x08354C00


/* dice::ref2::console::Parser::Level::Level() */

void __thiscall dice::ref2::console::Parser::Level::Level(Level *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)this + 4) = 0;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  uVar2 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x24) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x28) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x2c) = &DAT_0871273c;
  reset(this);
  return;
}

