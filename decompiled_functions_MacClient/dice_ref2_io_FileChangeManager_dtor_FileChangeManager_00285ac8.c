/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::~FileChangeManager
 * Entry: 00285ac8
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::~FileChangeManager() */

void __thiscall dice::ref2::io::FileChangeManager::~FileChangeManager(FileChangeManager *this)

{
  *(undefined ***)this = &PTR_addRef_0091a4e8;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a528;
  removeAll(this);
  std::
  __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
                    *)(this + 0x2c));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x1c));
  __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EED2Ev
            ((longlong)(int)this + 0x10);
  operator_delete(this);
  return;
}


