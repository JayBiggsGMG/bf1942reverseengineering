// Original: sendPingResponse
// Cleaned: sendPingResponse
// Address: 0x08442AB0


/* dice::ref2::io::SWConnection::sendPingResponse(dice::ref2::io::PingResponsePacket&,
   dice::network::ISocket*) */

int __thiscall
dice::ref2::io::SWConnection::sendPingResponse
          (SWConnection *this,PingResponsePacket *param_1,ISocket *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(this + 0x60);
  bVar3 = (byte)((uVar1 & 0xff) << 6);
  param_1[1] = (PingResponsePacket)((byte)param_1[1] & 0x3f | bVar3);
  param_1[2] = (PingResponsePacket)((byte)param_1[2] & 0xf0 | (byte)(uVar1 >> 2) & 0xf);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(this + 0xec);
  param_1[0x10] = (PingResponsePacket)(*(int *)(this + 0x68) != -1);
  param_1[1] = (PingResponsePacket)(bVar3 | (byte)this[0x68] & 0x3f);
  iVar2 = *(int *)param_2;
  uVar5 = getPeerAddress(this);
  (**(code **)(iVar2 + 0x14))(param_2,uVar5);
  cVar4 = (**(code **)(*(int *)param_2 + 4))(param_2,param_1,0x11);
  return ((cVar4 == '\0') - 1 & 0xfffffffa) + 6;
}

