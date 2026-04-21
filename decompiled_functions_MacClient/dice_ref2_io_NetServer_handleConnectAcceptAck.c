/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::handleConnectAcceptAck
 * Entry: 0027b47c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::handleConnectAcceptAck(dice::ref2::io::ConnectAcceptAckPacket&) */

undefined8 __thiscall
dice::ref2::io::NetServer::handleConnectAcceptAck(NetServer *this,ConnectAcceptAckPacket *param_1)

{
  ConnectAcceptAckPacket CVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  SWConnection *this_00;
  double dVar4;
  double dVar5;
  NetServer *local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  CVar1 = *param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_3c);
  if (local_3c == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_3c + 0x10);
  }
  if ((this_00 == (SWConnection *)0x0) || (*(int *)(this_00 + 0xb4) != 1)) {
    uVar2 = 0xb;
  }
  else {
    *(undefined4 *)(this_00 + 0xb4) = 2;
    SWConnection::setConnectionId(this_00,(uint)(byte)CVar1);
    _QueryPerformanceCounter(&local_38);
    dVar4 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar5 = (double)FUN_007a484c((ulonglong)local_38 -
                                 ((ulonglong)*(uint *)(this + 0xb8) +
                                 (ulonglong)
                                 ((ulonglong)local_34 < (ulonglong)*(uint *)(this + 0xbc))),
                                 (ulonglong)local_34 - (ulonglong)*(uint *)(this + 0xbc));
    uStack_2c = *(uint *)(this + 200) ^ 0x80000000;
    local_30 = 0x43300000;
    uVar3 = FUN_007a4420((dVar5 / dVar4) * 1000.0 +
                         ((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0));
    *(undefined4 *)(this_00 + 0x90) = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}


