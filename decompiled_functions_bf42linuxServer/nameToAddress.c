// Original: nameToAddress
// Cleaned: nameToAddress
// Address: 0x08446360


/* dice::network::UDPSocket::nameToAddress(std::string const&, dice::network::ISocket::Address*,
   std::list<dice::network::ISocket::Address, std::allocator<dice::network::ISocket::Address> >*) */

undefined4 __thiscall
dice::network::UDPSocket::nameToAddress
          (UDPSocket *this,string *param_1,Address *param_2,list *param_3)

{
  int *piVar1;
  int iVar2;
  hostent *phVar3;
  in_addr_t iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort local_8e [9];
  int local_7c;
  int *local_6c;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  char *local_4c [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x10;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_4c[0] = &DAT_0871273c;
  (**(code **)(*(int *)this + 0x20))(this,param_1,local_4c,local_8e);
  iVar5 = -1;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_5c = 2;
  iVar2 = std::string::compare((char *)local_4c);
  if (iVar2 != 0) {
    local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar4 = inet_addr(local_4c[0]);
    uVar7 = (ushort)(iVar4 >> 0x10);
    iVar5 = CONCAT22((ushort)iVar4 >> 8 | (ushort)iVar4 << 8,uVar7 >> 8 | uVar7 << 8);
  }
  if (iVar5 == -1) {
    local_4c[0][*(int *)(local_4c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    phVar3 = gethostbyname(local_4c[0]);
    if (phVar3 == (hostent *)0x0) {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      return 1;
    }
    iVar2 = 0;
    while( true ) {
      iVar5 = phVar3->h_length;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      if (iVar5 >> 2 <= iVar2) break;
      local_58 = *(int *)phVar3->h_addr_list[iVar2];
      local_5c = CONCAT22(local_8e[0] >> 8 | local_8e[0] << 8,(undefined2)local_5c);
      if (iVar2 == 0) {
        *(int *)(param_2 + 4) = local_58;
        *(int *)param_2 = local_5c;
        *(int *)(param_2 + 8) = local_54;
        *(int *)(param_2 + 0xc) = local_50;
        if (param_3 == (list *)0x0) break;
      }
      else {
        local_3c = local_5c;
        local_34 = local_54;
        local_30 = local_50;
        local_7c = *(int *)param_3;
        local_38 = local_58;
        local_6c = (int *)std::__default_alloc_template<true,0>::allocate(0x1c);
        if (local_6c != (int *)0xfffffff8) {
          local_6c[2] = local_3c;
          local_6c[3] = local_38;
          local_6c[4] = local_34;
          local_6c[5] = local_30;
          *(undefined1 *)(local_6c + 6) = local_2c;
        }
        *local_6c = local_7c;
        local_6c[1] = *(int *)(local_7c + 4);
        **(int **)(local_7c + 4) = (int)local_6c;
        *(int **)(local_7c + 4) = local_6c;
      }
      iVar2 = iVar2 + 1;
    }
    uVar6 = 0;
  }
  else if (*(uint *)(local_4c[0] + -0xc) < 0x10) {
    local_5c = CONCAT22(local_8e[0] >> 8 | local_8e[0] << 8,(undefined2)local_5c);
    *(int *)(param_2 + 4) = iVar5;
    *(int *)param_2 = local_5c;
    uVar6 = 0;
    *(int *)(param_2 + 8) = local_54;
    *(int *)(param_2 + 0xc) = local_50;
    local_58 = iVar5;
  }
  else {
    uVar6 = 2;
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return uVar6;
}

