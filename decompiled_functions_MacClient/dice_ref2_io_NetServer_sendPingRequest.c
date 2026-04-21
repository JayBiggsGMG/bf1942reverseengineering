/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendPingRequest
 * Entry: 0027adc4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendPingRequest(int) */

undefined8 dice::ref2::io::NetServer::sendPingRequest(int param_1)

{
  undefined8 uVar1;
  SWConnection *this;
  double dVar2;
  double dVar3;
  int local_4c;
  uint local_48;
  uint local_44;
  PingRequestPacket local_40;
  byte local_3f;
  undefined4 local_38;
  undefined4 local_30;
  uint uStack_2c;
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(&local_4c);
  if (local_4c == param_1 + 0xc) {
    this = (SWConnection *)0x0;
  }
  else {
    this = *(SWConnection **)(local_4c + 0x10);
  }
  if (this == (SWConnection *)0x0) {
    uVar1 = 5;
  }
  else {
    local_3f = local_3f & 0xf | 0x70;
    local_40 = *(PingRequestPacket *)(param_1 + 0x74);
    _QueryPerformanceCounter(&local_48);
    dVar2 = (double)FUN_007a484c(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
    dVar3 = (double)FUN_007a484c((ulonglong)local_48 -
                                 ((ulonglong)*(uint *)(param_1 + 0xb8) +
                                 (ulonglong)
                                 ((ulonglong)local_44 < (ulonglong)*(uint *)(param_1 + 0xbc))),
                                 (ulonglong)local_44 - (ulonglong)*(uint *)(param_1 + 0xbc));
    uStack_2c = *(uint *)(param_1 + 200) ^ 0x80000000;
    local_30 = 0x43300000;
    local_38 = FUN_007a4420((dVar3 / dVar2) * 1000.0 +
                            ((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0));
    *(undefined4 *)(this + 0x98) = local_38;
    uVar1 = SWConnection::sendPingRequest(this,&local_40,*(ISocket **)(param_1 + 0x6c));
  }
  return uVar1;
}


