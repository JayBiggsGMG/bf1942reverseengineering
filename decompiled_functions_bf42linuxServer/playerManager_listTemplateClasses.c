// Original: playerManager_listTemplateClasses
// Cleaned: playerManager::listTemplateClasses
// Address: 0x08182E70


/* dice::ref2::world::(anonymous namespace)::playerManager_listTemplateClasses() */

_anonymous_namespace_ * __thiscall
dice::ref2::world::(anonymous_namespace)::playerManager_listTemplateClasses
          (_anonymous_namespace_ *this)

{
  int *piVar1;
  int *local_1c [4];
  
  local_1c[0] = (int *)std::
                       __simple_alloc<std::_List_node<std::pair<unsigned_int,std::string>>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_1c[0] = (int)local_1c[0];
  local_1c[0][1] = (int)local_1c[0];
  piVar1 = playerManager;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  (**(code **)(*piVar1 + 0x3c))
            (piVar1,(_List_base<std::pair<unsigned_int,std::string>,std::allocator<std::pair<unsigned_int,std::string>>>
                     *)local_1c);
  piVar1 = (int *)*local_1c[0];
  if (piVar1 != local_1c[0]) {
    do {
      std::string::append((string *)this);
      strlen("\n");
      std::string::append((char *)this,0x866489b);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != local_1c[0]);
  }
  std::
  _List_base<std::pair<unsigned_int,std::string>,std::allocator<std::pair<unsigned_int,std::string>>>
  ::clear((_List_base<std::pair<unsigned_int,std::string>,std::allocator<std::pair<unsigned_int,std::string>>>
           *)local_1c);
  std::__default_alloc_template<true,0>::deallocate(local_1c[0],0x10);
  return this;
}

