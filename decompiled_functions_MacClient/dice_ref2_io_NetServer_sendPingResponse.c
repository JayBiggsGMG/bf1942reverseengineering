/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendPingResponse
 * Entry: 0027ac94
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendPingResponse(int, unsigned int) */

undefined8 __thiscall
dice::ref2::io::NetServer::sendPingResponse(NetServer *this,int param_1,uint param_2)

{
  undefined8 uVar1;
  SWConnection *this_00;
  double dVar2;
  double dVar3;
  NetServer *local_4c;
  uint local_48;
  uint local_44;
  NetServer local_40;
  byte local_3f;
  uint local_38;
  undefined4 local_34;
  undefined4 local_28;
  uint uStack_24;
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_4c);
  if (local_4c == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_4c + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    uVar1 = 9;
  }
  else {
    local_3f = local_3f & 0xf | 0x80;
    local_40 = this[0x74];
    local_38 = param_2;
    _QueryPerformanceCounter(&local_48);
    dVar2 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar3 = (double)FUN_007a484c((ulonglong)local_48 -
                                 ((ulonglong)*(uint *)(this + 0xb8) +
                                 (ulonglong)
                                 ((ulonglong)local_44 < (ulonglong)*(uint *)(this + 0xbc))),
                                 (ulonglong)local_44 - (ulonglong)*(uint *)(this + 0xbc));
    uStack_24 = *(uint *)(this + 200) ^ 0x80000000;
    local_28 = 0x43300000;
    local_34 = FUN_007a4420((dVar3 / dVar2) * 1000.0 +
                            ((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0));
    uVar1 = SWConnection::sendPingResponse
                      (this_00,(PingResponsePacket *)&local_40,*(ISocket **)(this + 0x6c));
  }
  return uVar1;
}


