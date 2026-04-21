// Original: getConnectionStatus
// Cleaned: getConnectionStatus
// Address: 0x0843CF10


/* dice::ref2::io::NetServer::getConnectionStatus(int, dice::ref2::io::ConnectionStatus&) */

undefined4 __thiscall
dice::ref2::io::NetServer::getConnectionStatus
          (NetServer *this,int param_1,ConnectionStatus *param_2)

{
  char cVar1;
  undefined4 uVar2;
  SWConnection *this_00;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_40);
  if (local_40 == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_40 + 0x14);
  }
  uVar2 = 0;
  if (this_00 != (SWConnection *)0x0) {
    cVar1 = SWConnection::getConnectionStats(this_00,(CONNSTATSENTRY *)&local_3c);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(param_2 + 4) = local_38;
      *(undefined4 *)(param_2 + 0xc) = local_30;
      *(undefined4 *)param_2 = local_3c;
      *(undefined4 *)(param_2 + 8) = local_34;
      *(undefined4 *)(param_2 + 0x10) = local_28;
      *(undefined4 *)(param_2 + 0x14) = local_2c;
      *(undefined4 *)(param_2 + 0x18) = local_1c;
      uVar2 = 1;
    }
  }
  return uVar2;
}

