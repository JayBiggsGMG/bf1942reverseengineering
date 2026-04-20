/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::~TextureManager
 * Entry: 0022cd7c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::~TextureManager() */

void __thiscall dice::ref2::rend::TextureManager::~TextureManager(TextureManager *this)

{
  TextureManager *pTVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  TextureManager *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  TextureManager *local_1c [7];
  
  *(undefined ***)this = &PTR_addRef_009143e0;
  *(undefined ***)(this + 4) = &PTR_addRef_009144a0;
  (**(code **)(*(int *)this + 0x2c))();
  for (pTVar1 = *(TextureManager **)(this + 0x14); pTVar1 != this + 0x10;
      pTVar1 = *(TextureManager **)(pTVar1 + 4)) {
    (**(code **)(**(int **)(pTVar1 + 8) + 4))();
  }
  std::
  __tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
                     *)(this + 0x70));
  std::
  __tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
  ::~__tree_deleter((__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
                     *)(this + 100));
  std::string::~string((string *)(this + 0x58));
  local_28 = this + 0x4c;
  local_2c = *(undefined4 *)(this + 0x50);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_30,this + 0x48,&local_2c,&local_28);
  if (*(int **)(this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x40) + 4))();
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))();
  }
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  (this + 0x24));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x18));
  local_1c[0] = this + 0x10;
  local_20 = *(undefined4 *)(this + 0x14);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,this + 0xc,&local_20,local_1c);
  operator_delete(this);
  return;
}


