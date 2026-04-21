// Original: sendConnectAccept
// Cleaned: sendConnectAccept
// Address: 0x0843D180


/* dice::ref2::io::NetServer::sendConnectAccept(int) */

int __thiscall dice::ref2::io::NetServer::sendConnectAccept(NetServer *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  SWConnection *this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  timeval local_19c;
  int local_190;
  NetServer local_3c [2];
  byte local_3a;
  undefined1 local_34;
  int local_33;
  int local_20 [4];
  
  local_190 = param_1;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(local_20);
  if (local_20[0] == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_20[0] + 0x14);
  }
  iVar2 = 5;
  if (this_00 != (SWConnection *)0x0) {
    local_34 = (undefined1)param_1;
    local_3a = local_3a & 0xf | 0x20;
    local_3c[0] = this[0x74];
    uVar4 = extraout_ECX;
    uVar5 = extraout_ECX;
    gettimeofday(&local_19c,(__timezone_ptr_t)0x0);
    local_33 = (local_19c.tv_usec - *(int *)(this + 0x9c)) / 1000 +
               (local_19c.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
    iVar2 = **(int **)(this + 0x6c);
    uVar3 = SWConnection::getPeerAddress(this_00);
    (**(code **)(iVar2 + 0x14))(*(undefined4 *)(this + 0x6c),uVar3,uVar4,uVar5);
    cVar1 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(undefined4 *)(this + 0x6c),local_3c,0xd);
    iVar2 = ((cVar1 == '\0') - 1 & 0xfffffffa) + 6;
  }
  return iVar2;
}

