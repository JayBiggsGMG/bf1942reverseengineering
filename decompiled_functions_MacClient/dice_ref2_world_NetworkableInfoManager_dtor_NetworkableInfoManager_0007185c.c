/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::~NetworkableInfoManager
 * Entry: 0007185c
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::~NetworkableInfoManager() */

void __thiscall
dice::ref2::world::NetworkableInfoManager::~NetworkableInfoManager(NetworkableInfoManager *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *(undefined ***)this = &PTR_addRef_008f655c;
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x28));
  iVar4 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x1c); uVar2 = uVar2 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x18) + iVar4);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x18) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)(this + 0x18));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


