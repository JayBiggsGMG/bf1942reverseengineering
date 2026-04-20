/*
 * Program: Battlefield 1942
 * Function: dice::bf::ResolverThread::run
 * Entry: 005eb1d4
 * Naming: semantic
 */


/* dice::bf::ResolverThread::run() */

void __thiscall dice::bf::ResolverThread::run(ResolverThread *this)

{
  Mutex *pMVar1;
  ulonglong uVar2;
  hostent *phVar3;
  char *pcVar4;
  __map_do_transform *p_Var5;
  undefined1 auStack_440 [4];
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  char *local_430;
  char *local_42c;
  char **local_428;
  int local_424;
  int local_420;
  char **local_41c;
  char acStack_418 [1048];
  
  do {
    while( true ) {
      while( true ) {
        ref2::Mutex::lock(*(Mutex **)(this + 8));
        uVar2 = (ulonglong)*(uint *)(*(Mutex **)(this + 8) + 0x10);
        ref2::Mutex::unlock(*(Mutex **)(this + 8));
        if ((longlong)((-uVar2 | uVar2) << 0x20) < 0) break;
        _Sleep(1000);
      }
      local_438 = 0;
      local_434 = 0;
      local_430 = (char *)0x0;
      pMVar1 = *(Mutex **)(this + 8);
      ref2::Mutex::lock(pMVar1);
      ref2::Mutex::unlock(pMVar1);
      if (*(int *)(*(int *)(this + 8) + 0x10) != 0) break;
      std::string::~string((string *)&local_438);
    }
    std::string::assign((string *)&local_438,(string *)(*(int *)(*(int *)(this + 8) + 0x18) + 8));
    local_43c = *(undefined4 *)(*(int *)(this + 8) + 0x18);
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
              (auStack_440,*(int *)(this + 8) + 0x10,&local_43c);
    pcVar4 = local_430;
    if (((ulonglong)(byte)local_438._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar4 = (char *)((int)&local_438 + 1);
    }
    phVar3 = _gethostbyname(pcVar4);
    if (phVar3 == (hostent *)0x0) {
      std::string::~string((string *)&local_438);
    }
    else {
      local_42c = phVar3->h_name;
      local_428 = phVar3->h_aliases;
      local_424 = phVar3->h_addrtype;
      local_420 = phVar3->h_length;
      local_41c = phVar3->h_addr_list;
      if (local_424 == 2) {
        pcVar4 = _inet_ntoa((in_addr)*(in_addr_t *)*local_41c);
        _strncpy(acStack_418,pcVar4,0x400);
        pMVar1 = *(Mutex **)(this + 8);
        ref2::Mutex::lock(pMVar1);
        ref2::Mutex::unlock(pMVar1);
        p_Var5 = std::
                 __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                 ::find_or_insert<std::string,std::string>
                           ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)(*(int *)(this + 8) + 4),(string *)&local_438);
        std::string::assign((string *)(p_Var5 + 0xc),acStack_418);
        std::string::~string((string *)&local_438);
      }
      else {
        std::string::~string((string *)&local_438);
      }
    }
  } while( true );
}


