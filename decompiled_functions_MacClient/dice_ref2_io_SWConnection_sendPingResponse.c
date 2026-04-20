/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::sendPingResponse
 * Entry: 0027d608
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::sendPingResponse(dice::ref2::io::PingResponsePacket&,
   dice::network::ISocket*) */

undefined8 __thiscall
dice::ref2::io::SWConnection::sendPingResponse
          (SWConnection *this,PingResponsePacket *param_1,ISocket *param_2)

{
  undefined8 uVar1;
  char cVar2;
  PingResponsePacket *pPVar3;
  PingResponsePacket *pPVar4;
  
  *(ushort *)(param_1 + 1) =
       ((ushort)*(undefined4 *)(this + 0x60) & 0x3f) << 6 | *(ushort *)(param_1 + 1) & 0xf03f;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(this + 0xec);
  if (*(int *)(this + 0x68) == -1) {
    param_1[0x10] = (PingResponsePacket)0x0;
  }
  else {
    param_1[0x10] = (PingResponsePacket)0x1;
  }
  param_1[2] = (PingResponsePacket)
               ((byte)*(undefined4 *)(this + 0x68) & 0x3f | (byte)param_1[2] & 0xc0);
  uVar1 = getPeerAddress(this);
  (**(code **)(*(int *)param_2 + 0x14))(param_2,uVar1);
  pPVar3 = param_1 + 1;
  pPVar4 = param_1 + 3;
  *(ushort *)(param_1 + 1) = CONCAT11(param_1[2],*pPVar3);
  *(uint *)(param_1 + 3) =
       (uint)(byte)param_1[6] << 0x18 | (uint)(byte)param_1[5] << 0x10 | (uint)(byte)param_1[4] << 8
       | (uint)(byte)*pPVar4;
  *(uint *)(param_1 + 8) =
       (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
       (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
  *(uint *)(param_1 + 0xc) =
       (uint)(byte)param_1[0xf] << 0x18 | (uint)(byte)param_1[0xe] << 0x10 |
       (uint)(byte)param_1[0xd] << 8 | (uint)(byte)param_1[0xc];
  cVar2 = (**(code **)(*(int *)param_2 + 4))(param_2,param_1,0x11);
  if (cVar2 == '\0') {
    *(ushort *)pPVar3 = CONCAT11(param_1[2],*pPVar3);
    *(uint *)pPVar4 =
         (uint)(byte)param_1[6] << 0x18 | (uint)(byte)param_1[5] << 0x10 |
         (uint)(byte)param_1[4] << 8 | (uint)(byte)*pPVar4;
    *(uint *)(param_1 + 8) =
         (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
         (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
    uVar1 = 6;
    *(uint *)(param_1 + 0xc) =
         (uint)(byte)param_1[0xf] << 0x18 | (uint)(byte)param_1[0xe] << 0x10 |
         (uint)(byte)param_1[0xd] << 8 | (uint)(byte)param_1[0xc];
  }
  else {
    *(ushort *)pPVar3 = CONCAT11(param_1[2],*pPVar3);
    *(uint *)pPVar4 =
         (uint)(byte)param_1[6] << 0x18 | (uint)(byte)param_1[5] << 0x10 |
         (uint)(byte)param_1[4] << 8 | (uint)(byte)*pPVar4;
    *(uint *)(param_1 + 8) =
         (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
         (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
    uVar1 = 0;
    *(uint *)(param_1 + 0xc) =
         (uint)(byte)param_1[0xf] << 0x18 | (uint)(byte)param_1[0xe] << 0x10 |
         (uint)(byte)param_1[0xd] << 8 | (uint)(byte)param_1[0xc];
  }
  return uVar1;
}


