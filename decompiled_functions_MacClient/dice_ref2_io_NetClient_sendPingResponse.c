/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::sendPingResponse
 * Entry: 00277970
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::sendPingResponse(unsigned int) */

void __thiscall dice::ref2::io::NetClient::sendPingResponse(NetClient *this,uint param_1)

{
  double dVar1;
  double dVar2;
  uint local_50;
  uint local_4c;
  NetClient local_48;
  byte local_47;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_30;
  uint uStack_2c;
  
  local_47 = local_47 & 0xf | 0x80;
  local_48 = this[0xa4];
  local_40 = param_1;
  _QueryPerformanceCounter(&local_50);
  dVar1 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
  dVar2 = (double)FUN_007a484c((ulonglong)local_50 -
                               ((ulonglong)*(uint *)(this + 0xe0) +
                               (ulonglong)((ulonglong)local_4c < (ulonglong)*(uint *)(this + 0xe4)))
                               ,(ulonglong)local_4c - (ulonglong)*(uint *)(this + 0xe4));
  uStack_2c = *(uint *)(this + 0xf0) ^ 0x80000000;
  local_30 = 0x43300000;
  local_3c = FUN_007a4420((dVar2 / dVar1) * 1000.0 +
                          ((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0));
  SWConnection::sendPingResponse
            (*(SWConnection **)(this + 0xbc),(PingResponsePacket *)&local_48,
             *(ISocket **)(this + 0xd8));
  return;
}


