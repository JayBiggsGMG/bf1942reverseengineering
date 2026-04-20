/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::~PlayerManager
 * Entry: 000322e8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::~PlayerManager() */

void __thiscall dice::ref2::world::PlayerManager::~PlayerManager(PlayerManager *this)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  PlayerManager *local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  PlayerManager *local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  PlayerManager *local_30 [12];
  
  lVar2 = (longlong)(int)this;
  local_48 = this + 0x10;
  *(undefined ***)this = &PTR_addRef_008f2e28;
  local_4c = *(undefined4 *)(this + 0x14);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_50,lVar2 + 0xc,&local_4c,&local_48);
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x28); uVar4 = uVar4 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x24) + iVar5);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x24) + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x48));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x3c));
  std::
  __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x30));
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x28); uVar4 = uVar4 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x24) + iVar5);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x24) + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  operator_delete__(*(void **)(this + 0x24));
  local_3c = this + 0x1c;
  local_40 = *(undefined4 *)(this + 0x20);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_44,lVar2 + 0x18,&local_40,&local_3c);
  local_30[0] = this + 0x10;
  local_34 = *(undefined4 *)(this + 0x14);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_38,lVar2 + 0xc,&local_34,local_30);
  operator_delete(this);
  return;
}


