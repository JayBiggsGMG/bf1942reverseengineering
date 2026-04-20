/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::nameToAddress
 * Entry: 002745e0
 * Naming: semantic
 */


/* dice::network::UDPSocket::nameToAddress(std::string const&, dice::network::ISocket::Address*,
   std::list<dice::network::ISocket::Address*, std::allocator<dice::network::ISocket::Address*> >*)
    */

undefined8 __thiscall
dice::network::UDPSocket::nameToAddress
          (UDPSocket *this,string *param_1,Address *param_2,list *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  hostent *phVar5;
  undefined8 uVar6;
  int iVar7;
  undefined2 local_70 [2];
  in_addr_t local_6c;
  undefined1 auStack_68 [4];
  list *local_64;
  undefined4 local_60;
  uint local_5c;
  char *local_58;
  undefined1 uStack_50;
  undefined1 local_4f;
  undefined2 local_4e;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [16];
  undefined1 local_30;
  
  _memset(auStack_40,0,0x11);
  local_60 = 0;
  local_30 = 0x10;
  local_5c = 0;
  local_58 = (char *)0x0;
  (**(code **)(*(int *)this + 0x20))(this,param_1,&local_60,local_70);
  _memset(&uStack_50,0,0x10);
  local_4f = 2;
  iVar3 = std::string::compare((string *)&local_60,"");
  if (iVar3 == 0) {
    local_6c = 0xffffffff;
  }
  else {
    pcVar4 = local_58;
    if (((ulonglong)(byte)local_60._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar4 = (char *)((int)&local_60 + 1);
    }
    local_6c = _inet_addr(pcVar4);
  }
  if (local_6c == 0xffffffff) {
    std::string::compare((string *)&local_60,"");
    phVar5 = _gethostent();
    if (phVar5 == (hostent *)0x0) {
      _memset(param_2,0,0x10);
      std::string::~string((string *)&local_60);
      return 1;
    }
    iVar7 = 0;
    for (iVar3 = 0; uVar1 = phVar5->h_length,
        iVar3 < (int)(((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0));
        iVar3 = iVar3 + 1) {
      _memcpy(auStack_4c,*(void **)((int)phVar5->h_addr_list + iVar7),4);
      local_4e = local_70[0];
      if (iVar3 == 0) {
        _memcpy(param_2,&uStack_50,0x10);
        if (param_3 == (list *)0x0) break;
      }
      else {
        _memcpy(auStack_40,&uStack_50,0x10);
        local_64 = param_3 + 4;
        std::
        __list_deleter<dice::network::ISocket::Address,std::allocator<dice::network::ISocket::Address>>
        ::insert(auStack_68,param_3,&local_64,auStack_40);
      }
      iVar7 = iVar7 + 4;
    }
    uVar6 = 0;
  }
  else {
    if (((ulonglong)(byte)local_60._0_1_ << 0x20) >> 0x27 == 0) {
      uVar2 = (ulonglong)(byte)local_60._0_1_ & 0x7f;
    }
    else {
      uVar2 = (ulonglong)local_5c;
    }
    if (uVar2 < 0x10) {
      _memcpy(auStack_4c,&local_6c,4);
      local_4e = local_70[0];
      _memcpy(param_2,&uStack_50,0x10);
      uVar6 = 0;
    }
    else {
      uVar6 = 2;
    }
  }
  std::string::~string((string *)&local_60);
  return uVar6;
}


