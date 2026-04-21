/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::sendPingRequest
 * Entry: 00277a4c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::sendPingRequest() */

void __thiscall dice::ref2::io::NetClient::sendPingRequest(NetClient *this)

{
  double dVar1;
  double dVar2;
  uint local_40;
  uint local_3c;
  NetClient local_38;
  byte local_37;
  undefined4 local_30;
  
  local_37 = local_37 & 0xf | 0x70;
  local_38 = this[0xa4];
  _QueryPerformanceCounter(&local_40);
  dVar1 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
  dVar2 = (double)FUN_007a484c((ulonglong)local_40 -
                               ((ulonglong)*(uint *)(this + 0xe0) +
                               (ulonglong)((ulonglong)local_3c < (ulonglong)*(uint *)(this + 0xe4)))
                               ,(ulonglong)local_3c - (ulonglong)*(uint *)(this + 0xe4));
  local_30 = FUN_007a4420((dVar2 / dVar1) * 1000.0);
  *(undefined4 *)(*(int *)(this + 0xbc) + 0x98) = local_30;
  SWConnection::sendPingRequest
            (*(SWConnection **)(this + 0xbc),(PingRequestPacket *)&local_38,
             *(ISocket **)(this + 0xd8));
  return;
}


