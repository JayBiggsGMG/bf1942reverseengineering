/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjects::~ConsoleObjects
 * Entry: 0087e368
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjects::~ConsoleObjects() */

void __thiscall dice::ref2::ConsoleObjects::~ConsoleObjects(ConsoleObjects *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ConsoleObjects *local_28 [10];
  
  local_28[0] = this + 0x1c;
  local_2c = *(undefined4 *)(this + 0x20);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,(longlong)(int)this + 0x18,&local_2c,local_28);
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
                     *)(this + 0xc));
  iVar4 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 4); uVar2 = uVar2 + 1) {
    puVar1 = *(undefined4 **)(*(int *)this + iVar4);
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar3 + 4));
        std::string::~string((string *)(puVar3 + 1));
        operator_delete(puVar3);
      }
    }
    *(undefined4 *)(*(int *)this + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)this);
  return;
}


