// Original: FileManager
// Cleaned: FileManager
// Address: 0x084247C0


/* dice::ref2::io::FileManager::FileManager() */

void __thiscall dice::ref2::io::FileManager::FileManager(FileManager *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_addRef_086f92e8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::io::FileManager::MergeDirectory>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x24) + 4) = *(int *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x28) = puVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x34) = &DAT_0871273c;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (FileManager)0x0;
  return;
}

