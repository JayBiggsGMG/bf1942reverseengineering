// Original: sendPingResponse
// Cleaned: sendPingResponse
// Address: 0x0843CFE0


/* dice::ref2::io::NetServer::sendPingResponse(int, unsigned int) */

undefined4 __thiscall
dice::ref2::io::NetServer::sendPingResponse(NetServer *this,int param_1,uint param_2)

{
  undefined4 uVar1;
  SWConnection *this_00;
  timeval local_5c;
  int local_50;
  NetServer local_4c [2];
  byte local_4a;
  uint local_44;
  int local_40;
  int local_20 [4];
  
  local_50 = param_1;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(local_20);
  if (local_20[0] == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_20[0] + 0x14);
  }
  uVar1 = 9;
  if (this_00 != (SWConnection *)0x0) {
    local_4a = local_4a & 0xf | 0x80;
    local_4c[0] = this[0x74];
    local_44 = param_2;
    gettimeofday(&local_5c,(__timezone_ptr_t)0x0);
    local_40 = (local_5c.tv_usec - *(int *)(this + 0x9c)) / 1000 +
               (local_5c.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
    uVar1 = SWConnection::sendPingResponse
                      (this_00,(PingResponsePacket *)local_4c,*(ISocket **)(this + 0x6c));
  }
  return uVar1;
}

