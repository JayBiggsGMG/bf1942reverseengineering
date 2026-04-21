// Original: ~FileChangeManager
// Cleaned: FileChangeManager
// Address: 0x08422530


/* dice::ref2::io::FileChangeManager::~FileChangeManager() */

void __thiscall dice::ref2::io::FileChangeManager::~FileChangeManager(FileChangeManager *this)

{
  string *psVar1;
  string *psVar2;
  
  *(undefined ***)this = &PTR_addRef_086f9228;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9268;
  removeAll(this);
  psVar1 = *(string **)(this + 0x30);
  for (psVar2 = *(string **)(this + 0x2c); psVar2 != psVar1; psVar2 = psVar2 + 8) {
    std::string::~string(psVar2);
  }
  std::
  __simple_alloc<dice::ref2::io::FileChangeManager::DirChange,std::__default_alloc_template<true,0>>
  ::deallocate(*(DirChange **)(this + 0x2c),
               *(int *)(this + 0x34) - (int)*(DirChange **)(this + 0x2c) >> 3);
  psVar1 = *(string **)(this + 0x20);
  for (psVar2 = *(string **)(this + 0x1c); psVar2 != psVar1; psVar2 = psVar2 + 4) {
    std::string::~string(psVar2);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x1c),*(int *)(this + 0x24) - (int)*(string **)(this + 0x1c) >> 2);
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  operator_delete(this);
  return;
}

