/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::~ObjectTemplateManager
 * Entry: 0018e190
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::~ObjectTemplateManager() */

void __thiscall
dice::ref2::world::ObjectTemplateManager::~ObjectTemplateManager(ObjectTemplateManager *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectTemplateManager *local_28 [10];
  
  iVar4 = 0;
  *(undefined ***)this = &PTR_addRef_0090ca78;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x40); uVar2 = uVar2 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x3c) + iVar4);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x3c) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)(this + 0x3c));
  std::
  __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x30));
  local_28[0] = this + 0x28;
  local_2c = *(undefined4 *)(this + 0x2c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,(longlong)(int)this + 0x24,&local_2c,local_28);
  std::
  __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


