// Original: sendPingRequest
// Cleaned: sendPingRequest
// Address: 0x0843D0B0


/* dice::ref2::io::NetServer::sendPingRequest(int) */

undefined4 __thiscall dice::ref2::io::NetServer::sendPingRequest(NetServer *this,int param_1)

{
  undefined4 uVar1;
  SWConnection *this_00;
  timeval local_4c;
  int local_40;
  NetServer local_3c [2];
  byte local_3a;
  int local_34;
  int local_20 [4];
  
  local_40 = param_1;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(local_20);
  if (local_20[0] == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_20[0] + 0x14);
  }
  uVar1 = 5;
  if (this_00 != (SWConnection *)0x0) {
    local_3a = local_3a & 0xf | 0x70;
    local_3c[0] = this[0x74];
    gettimeofday(&local_4c,(__timezone_ptr_t)0x0);
    local_34 = (local_4c.tv_usec - *(int *)(this + 0x9c)) / 1000 +
               (local_4c.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
    *(int *)(this_00 + 0x98) = local_34;
    uVar1 = SWConnection::sendPingRequest
                      (this_00,(PingRequestPacket *)local_3c,*(ISocket **)(this + 0x6c));
  }
  return uVar1;
}

