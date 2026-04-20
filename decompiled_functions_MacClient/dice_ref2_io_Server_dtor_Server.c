/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Server::~Server
 * Entry: 002bc240
 * Naming: semantic
 */


/* dice::ref2::io::Server::~Server() */

void __thiscall dice::ref2::io::Server::~Server(Server *this)

{
  Server *pSVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined1 local_60;
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  Server *local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  int local_30 [2];
  undefined4 local_28;
  undefined1 *local_24;
  allocator aaStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 *local_18;
  
  for (pSVar1 = *(Server **)(this + 0x2c); pSVar1 != this + 0x28; pSVar1 = *(Server **)(pSVar1 + 4))
  {
    ServerConnection::close(*(ServerConnection **)(pSVar1 + 8));
    ServerConnection::run(*(ServerConnection **)(pSVar1 + 8));
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_20);
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_20,
             *(undefined4 *)(this + 0x2c),this + 0x28);
  for (puVar3 = local_18; puVar3 != auStack_1c; puVar3 = *(undefined1 **)(puVar3 + 4)) {
    if (*(char *)(*(int *)(puVar3 + 8) + 4) != '\0') {
      local_24 = puVar3 + 8;
      local_28 = CONCAT13(local_60,local_28._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(this + 0x24,local_28);
      pvVar2 = *(void **)(puVar3 + 8);
      if (pvVar2 != (void *)0x0) {
        std::string::~string((string *)((int)pvVar2 + 0x1088));
        std::string::~string((string *)((int)pvVar2 + 0x107c));
        std::string::~string((string *)((int)pvVar2 + 0x1070));
        std::string::~string((string *)((int)pvVar2 + 0x1064));
        std::__vec_deleter<char,std::allocator<char>>::~__vec_deleter
                  ((__vec_deleter<char,std::allocator<char>> *)((int)pvVar2 + 0x1058));
        local_3c = (int)pvVar2 + 0x1044;
        local_40 = *(undefined4 *)((int)pvVar2 + 0x1048);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_44,(int)pvVar2 + 0x1040,&local_40,&local_3c);
        local_30[0] = (int)pvVar2 + 0x1038;
        local_34 = *(undefined4 *)((int)pvVar2 + 0x103c);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_38,(int)pvVar2 + 0x1034,&local_34,local_30);
        std::string::~string((string *)((int)pvVar2 + 0x1028));
        operator_delete(pvVar2);
      }
    }
  }
  if (*(int *)(this + 0x14) != -1) {
    _shutdown(*(int *)(this + 0x14),2);
    _closesocket(*(undefined4 *)(this + 0x14));
  }
  local_58 = local_18;
  local_54 = auStack_1c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_5c,aaStack_20,&local_58,&local_54);
  std::string::~string((string *)(this + 0x3c));
  std::string::~string((string *)(this + 0x30));
  local_48 = this + 0x28;
  local_4c = *(undefined4 *)(this + 0x2c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_50,this + 0x24,&local_4c,&local_48);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x18));
  std::string::~string((string *)this);
  return;
}


