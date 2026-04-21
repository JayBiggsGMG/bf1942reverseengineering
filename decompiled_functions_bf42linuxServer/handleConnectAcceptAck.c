// Original: handleConnectAcceptAck
// Cleaned: handleConnectAcceptAck
// Address: 0x0843D5D0


/* dice::ref2::io::NetServer::handleConnectAcceptAck(dice::ref2::io::ConnectAcceptAckPacket&) */

undefined4 __thiscall
dice::ref2::io::NetServer::handleConnectAcceptAck(NetServer *this,ConnectAcceptAckPacket *param_1)

{
  ConnectAcceptAckPacket CVar1;
  undefined4 uVar2;
  SWConnection *this_00;
  timeval local_24;
  uint local_1c;
  int local_18 [2];
  
  CVar1 = *param_1;
  local_1c = (uint)(byte)CVar1;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(local_18);
  if (local_18[0] == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_18[0] + 0x14);
  }
  if ((this_00 == (SWConnection *)0x0) || (*(int *)(this_00 + 0xb4) != 1)) {
    uVar2 = 0xb;
  }
  else {
    *(undefined4 *)(this_00 + 0xb4) = 2;
    SWConnection::setConnectionId(this_00,(uint)(byte)CVar1);
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    *(int *)(this_00 + 0x90) =
         (local_24.tv_usec - *(int *)(this + 0x9c)) / 1000 +
         (local_24.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
    uVar2 = 0;
  }
  return uVar2;
}

