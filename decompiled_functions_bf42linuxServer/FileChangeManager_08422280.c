// Original: FileChangeManager
// Cleaned: FileChangeManager
// Address: 0x08422280


/* dice::ref2::io::FileChangeManager::FileChangeManager() */

void __thiscall dice::ref2::io::FileChangeManager::FileChangeManager(FileChangeManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f9228;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9268;
  *(undefined4 *)(this + 8) = 1;
  this[0xc] = (FileChangeManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (FileChangeManager)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x3dcccccd;
  this[0x3c] = (FileChangeManager)0x0;
  return;
}

