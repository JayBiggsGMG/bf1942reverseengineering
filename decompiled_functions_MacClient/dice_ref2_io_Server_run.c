/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Server::run
 * Entry: 002bc51c
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::Server::run() */

undefined8 __thiscall dice::ref2::io::Server::run(Server *this)

{
  void *pvVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar7;
  char cVar11;
  undefined8 uVar5;
  Server *pSVar8;
  hostent *phVar9;
  longlong lVar6;
  char *pcVar10;
  undefined1 local_740;
  socklen_t local_73c [3];
  void *local_730;
  Server *local_72c;
  Server *local_728;
  Server *local_724;
  undefined1 auStack_720 [4];
  Server *local_71c;
  undefined1 auStack_718 [4];
  undefined1 *local_714;
  undefined1 *local_710;
  undefined1 auStack_70c [4];
  undefined4 local_708;
  int local_704;
  undefined1 auStack_700 [4];
  undefined4 local_6fc;
  int local_6f8 [2];
  undefined4 local_6f0;
  undefined1 *local_6ec;
  sockaddr sStack_6e8;
  undefined1 auStack_6d8 [16];
  allocator aaStack_6c8 [4];
  undefined1 auStack_6c4 [4];
  undefined1 *local_6c0;
  string asStack_6bc [12];
  string asStack_6b0 [12];
  string asStack_6a4 [12];
  string asStack_698 [12];
  string asStack_68c [12];
  string asStack_680 [12];
  string asStack_674 [12];
  string asStack_668 [12];
  string asStack_65c [12];
  string asStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  string asStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  char acStack_608 [64];
  Debug aDStack_5c8 [32];
  undefined1 auStack_5a8 [120];
  Debug aDStack_530 [32];
  undefined1 auStack_510 [120];
  Debug aDStack_498 [32];
  undefined1 auStack_478 [120];
  Debug aDStack_400 [32];
  undefined1 auStack_3e0 [120];
  Debug aDStack_368 [32];
  undefined1 auStack_348 [120];
  Debug aDStack_2d0 [32];
  undefined1 auStack_2b0 [120];
  Debug aDStack_238 [32];
  undefined1 auStack_218 [120];
  ushort local_1a0 [208];
  
  iVar7 = *(int *)(this + 0x10);
  if (iVar7 == 2) {
LAB_002bc6f0:
    cVar11 = FUN_002bc4d8(*(undefined4 *)(this + 0x14),0);
    if (cVar11 == '\0') {
      std::string::string(asStack_680,"");
      std::string::string(asStack_6bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_498,4,asStack_680,0,asStack_6bc);
      uVar5 = _WSAGetLastError();
      formatString((char *)asStack_674,"Failed to make socket unblockable %d",uVar5);
      std::operator<<(auStack_478,asStack_674);
      std::string::~string(asStack_674);
      Debug::~Debug(aDStack_498);
      std::string::~string(asStack_6bc);
      std::string::~string(asStack_680);
    }
LAB_002bc780:
    sStack_6e8.sa_family = '\x02';
    uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*this >> 7)) << 0x20) >> 0x25;
    if (uVar3 == 0) {
      uVar4 = *(uint *)(this + 4);
    }
    else {
      uVar4 = (byte)*this & 0x7f;
    }
    if (uVar4 == 0) {
      phVar9 = _gethostbyname("localhost");
    }
    else {
      if (uVar3 == 0) {
        pSVar8 = *(Server **)(this + 8);
      }
      else {
        pSVar8 = this + 1;
      }
      phVar9 = _gethostbyname((char *)pSVar8);
    }
    if (phVar9 == (hostent *)0x0) {
      _closesocket(*(undefined4 *)(this + 0x14));
      return 0;
    }
    pcVar10 = sStack_6e8.sa_data + 2;
    for (iVar7 = 0; iVar7 < phVar9->h_length; iVar7 = iVar7 + 1) {
      *pcVar10 = (*phVar9->h_addr_list)[iVar7];
      pcVar10 = pcVar10 + 1;
    }
    sStack_6e8.sa_data._0_2_ = SUB42(*(undefined4 *)(this + 0xc),0);
    local_73c[2] = 1;
    _setsockopt(*(int *)(this + 0x14),0xffff,4,local_73c + 2,4);
    iVar7 = _bind(*(int *)(this + 0x14),&sStack_6e8,0x10);
    if (iVar7 != 0) {
      std::string::string(asStack_668,"");
      std::string::string(asStack_6bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_400,4,asStack_668,0,asStack_6bc);
      formatString((char *)asStack_65c,"Failed to bind socket");
      std::operator<<(auStack_3e0,asStack_65c);
      std::string::~string(asStack_65c);
      Debug::~Debug(aDStack_400);
      std::string::~string(asStack_6bc);
      std::string::~string(asStack_668);
    }
    _listen(*(int *)(this + 0x14),1);
  }
  else {
    if (iVar7 < 2) {
      if (iVar7 == 0) {
        iVar7 = _WSAStartup(0x202,local_1a0);
        if (iVar7 != 0) {
          std::string::string(asStack_6b0,"");
          std::string::string(asStack_6bc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5c8,4,asStack_6b0,0,asStack_6bc);
          formatString((char *)asStack_6a4,"WinSock DLL not found");
          std::operator<<(auStack_5a8,asStack_6a4);
          std::string::~string(asStack_6a4);
          Debug::~Debug(aDStack_5c8);
          std::string::~string(asStack_6bc);
          std::string::~string(asStack_6b0);
          return 0;
        }
        if ((((ulonglong)local_1a0[0] & 0xff) != 2) ||
           (((ulonglong)local_1a0[0] << 0x20) >> 0x28 != 2)) {
          std::string::string(asStack_698,"");
          std::string::string(asStack_6bc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_530,4,asStack_698,0,asStack_6bc);
          formatString((char *)asStack_68c,"WinSock DLL v. 2.2 not found");
          std::operator<<(auStack_510,asStack_68c);
          std::string::~string(asStack_68c);
          Debug::~Debug(aDStack_530);
          std::string::~string(asStack_6bc);
          std::string::~string(asStack_698);
          _WSACleanup();
          return 0;
        }
      }
      else if (iVar7 < 0) goto LAB_002bcb38;
      iVar7 = _socket(2,1,0);
      *(int *)(this + 0x14) = iVar7;
      local_73c[1] = 1;
      iVar7 = _setsockopt(*(int *)(this + 0x14),0xffff,4,local_73c + 1,4);
      if (iVar7 == -1) {
        _closesocket(*(undefined4 *)(this + 0x14));
        return 0;
      }
      goto LAB_002bc6f0;
    }
    if (iVar7 != 4) {
      if (3 < iVar7) goto LAB_002bcb38;
      goto LAB_002bc780;
    }
  }
  *(undefined4 *)(this + 0x10) = 4;
  local_73c[0] = 0x10;
  iVar7 = _accept(*(int *)(this + 0x14),(sockaddr *)auStack_6d8,local_73c);
  lVar6 = (longlong)iVar7;
  if ((lVar6 + 0x10000U & 0xffffffff) == 0xffff) {
    cVar11 = FUN_002bc074();
    if (cVar11 != '\0') goto LAB_002bcb38;
    std::string::string(asStack_650,"");
    std::string::string(asStack_6bc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_368,4,asStack_650,0,asStack_6bc);
    formatString((char *)asStack_644,"Accept on socket failed");
    std::operator<<(auStack_348,asStack_644);
    std::string::~string(asStack_644);
    Debug::~Debug(aDStack_368);
    std::string::~string(asStack_6bc);
    std::string::~string(asStack_650);
  }
  if (local_73c[0] != 0x10) {
    std::string::string(asStack_638,"");
    std::string::string(asStack_6bc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2d0,4,asStack_638,0,asStack_6bc);
    formatString((char *)asStack_62c,"Accept overwrote sockaddr structure");
    std::operator<<(auStack_2b0,asStack_62c);
    std::string::~string(asStack_62c);
    Debug::~Debug(aDStack_2d0);
    std::string::~string(asStack_6bc);
    std::string::~string(asStack_638);
  }
  cVar11 = FUN_002bc4d8(lVar6,0);
  if (cVar11 == '\0') {
    std::string::string(asStack_620,"");
    std::string::string(asStack_6bc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_238,4,asStack_620,0,asStack_6bc);
    uVar5 = _WSAGetLastError();
    formatString((char *)asStack_614,"Failed to make socket unblockable %d",uVar5);
    std::operator<<(auStack_218,asStack_614);
    std::string::~string(asStack_614);
    Debug::~Debug(aDStack_238);
    std::string::~string(asStack_6bc);
    std::string::~string(asStack_620);
  }
  pcVar10 = _inet_ntoa((in_addr)auStack_6d8._4_4_);
  _strcpy(acStack_608,pcVar10);
  local_730 = operator_new(0x10a0);
  if (local_730 != (void *)0x0) {
    __ZN4dice4ref22io16ServerConnectionC1EPNS1_6ServerEjRKSsS7_
              (local_730,this,lVar6,this + 0x30,this + 0x3c);
  }
  local_71c = this + 0x28;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_720,this + 0x24,&local_71c,&local_730);
  local_72c = *(Server **)(this + 0x20);
  while (local_72c != this + 0x1c) {
    (**(code **)(**(int **)(local_72c + 0x18) + 0x18))
              (*(int **)(local_72c + 0x18),*(undefined4 *)(this + 0x24));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_72c);
  }
LAB_002bcb38:
  for (pSVar8 = *(Server **)(this + 0x2c); pSVar8 != this + 0x28; pSVar8 = *(Server **)(pSVar8 + 4))
  {
    ServerConnection::run(*(ServerConnection **)(pSVar8 + 8));
  }
  local_728 = *(Server **)(this + 0x20);
  while (local_728 != this + 0x1c) {
    (**(code **)(**(int **)(local_728 + 0x18) + 0x14))();
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_728);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_6c8);
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_6c8,
             *(undefined4 *)(this + 0x2c),this + 0x28);
  for (puVar2 = local_6c0; puVar2 != auStack_6c4; puVar2 = *(undefined1 **)(puVar2 + 4)) {
    if (*(char *)(*(int *)(puVar2 + 8) + 4) != '\0') {
      local_6ec = puVar2 + 8;
      local_6f0 = CONCAT13(local_740,local_6f0._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(this + 0x24,local_6f0)
      ;
      pvVar1 = *(void **)(puVar2 + 8);
      if (pvVar1 != (void *)0x0) {
        std::string::~string((string *)((int)pvVar1 + 0x1088));
        std::string::~string((string *)((int)pvVar1 + 0x107c));
        std::string::~string((string *)((int)pvVar1 + 0x1070));
        std::string::~string((string *)((int)pvVar1 + 0x1064));
        std::__vec_deleter<char,std::allocator<char>>::~__vec_deleter
                  ((__vec_deleter<char,std::allocator<char>> *)((int)pvVar1 + 0x1058));
        local_704 = (int)pvVar1 + 0x1044;
        local_708 = *(undefined4 *)((int)pvVar1 + 0x1048);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_70c,(int)pvVar1 + 0x1040,&local_708,&local_704);
        local_6f8[0] = (int)pvVar1 + 0x1038;
        local_6fc = *(undefined4 *)((int)pvVar1 + 0x103c);
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_700,(int)pvVar1 + 0x1034,&local_6fc,local_6f8);
        std::string::~string((string *)((int)pvVar1 + 0x1028));
        operator_delete(pvVar1);
      }
      local_724 = *(Server **)(this + 0x20);
      while (local_724 != this + 0x1c) {
        (**(code **)(**(int **)(local_724 + 0x18) + 0x18))
                  (*(int **)(local_724 + 0x18),*(undefined4 *)(this + 0x24));
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_724);
      }
    }
  }
  local_714 = local_6c0;
  local_710 = auStack_6c4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_718,aaStack_6c8,&local_714,&local_710);
  return 1;
}


