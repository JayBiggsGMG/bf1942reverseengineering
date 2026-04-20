/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::send
 * Entry: 0027db1c
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::send(dice::network::ISocket*) */

undefined8 __thiscall dice::ref2::io::SWConnection::send(SWConnection *this,ISocket *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char cVar4;
  
  if (param_1 == (ISocket *)0x0) {
    uVar2 = 5;
  }
  else {
    flushSendBuffers(this);
    (**(code **)(*(int *)param_1 + 0x14))(param_1,(longlong)(int)this + 0xbc);
    while (0 < *(int *)*(PacketBuffer **)(this + 0x40)) {
      piVar3 = (int *)PacketBuffer::getFront(*(PacketBuffer **)(this + 0x40));
      if (piVar3 != (int *)0x0) {
        if (0x1e < (piVar3[2] - *(int *)(this + 100) & 0x3fU)) {
          *(int *)(this + 0x8c) = *(int *)(this + 0x8c) + 1;
          return 0xf;
        }
        iVar1 = piVar3[5];
        *(ushort *)(iVar1 + 1) =
             ((ushort)*(undefined4 *)(this + 0x60) & 0x3f) << 6 | *(ushort *)(iVar1 + 1) & 0xf03f;
        *(undefined4 *)(iVar1 + 3) = *(undefined4 *)(this + 0xec);
        *(ushort *)(iVar1 + 1) = CONCAT11(*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 1));
        *(uint *)(iVar1 + 3) =
             (uint)*(byte *)(iVar1 + 6) << 0x18 | (uint)*(byte *)(iVar1 + 5) << 0x10 |
             (uint)*(byte *)(iVar1 + 4) << 8 | (uint)*(byte *)(iVar1 + 3);
        *(ushort *)(iVar1 + 7) = CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 7));
        cVar4 = (**(code **)(*(int *)param_1 + 4))(param_1,piVar3[5],*piVar3);
        if (cVar4 == '\0') {
          *(ushort *)(iVar1 + 1) = CONCAT11(*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 1));
          *(uint *)(iVar1 + 3) =
               (uint)*(byte *)(iVar1 + 6) << 0x18 | (uint)*(byte *)(iVar1 + 5) << 0x10 |
               (uint)*(byte *)(iVar1 + 4) << 8 | (uint)*(byte *)(iVar1 + 3);
          *(ushort *)(iVar1 + 7) = CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 7));
          return 6;
        }
        *(ushort *)(iVar1 + 1) = CONCAT11(*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 1));
        *(uint *)(iVar1 + 3) =
             (uint)*(byte *)(iVar1 + 6) << 0x18 | (uint)*(byte *)(iVar1 + 5) << 0x10 |
             (uint)*(byte *)(iVar1 + 4) << 8 | (uint)*(byte *)(iVar1 + 3);
        *(ushort *)(iVar1 + 7) = CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 7));
        *(int *)(this + 0x68) = piVar3[2];
        *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
        *(int *)(this + 0x7c) = *(int *)(this + 0x7c) + *piVar3;
        PacketBuffer::popFront(*(PacketBuffer **)(this + 0x40));
      }
    }
    updateStats(this);
    uVar2 = 0;
  }
  return uVar2;
}


