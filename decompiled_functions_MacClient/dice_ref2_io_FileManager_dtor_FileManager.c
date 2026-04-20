/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::~FileManager
 * Entry: 002865cc
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::~FileManager() */

void __thiscall dice::ref2::io::FileManager::~FileManager(FileManager *this)

{
  undefined4 *puVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  FileManager *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_0091a540;
  for (puVar1 = *(undefined4 **)(this + 0x18);
      puVar1 != (undefined4 *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 4);
      puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 4))();
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x48));
  std::string::~string((string *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
                     *)(this + 0x30));
  local_18[0] = this + 0x28;
  local_1c = *(undefined4 *)(this + 0x2c);
  std::
  __list_deleter<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
  ::erase(auStack_20,(longlong)(int)this + 0x24,&local_1c,local_18);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EED2Ev
            ((longlong)(int)this + 8);
  operator_delete(this);
  return;
}


