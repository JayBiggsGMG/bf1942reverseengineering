// Original: send
// Cleaned: send
// Address: 0x08442EF0


/* dice::ref2::io::SWConnection::send(dice::network::ISocket*) */

ssize_t __thiscall
dice::ref2::io::SWConnection::send(SWConnection *this,int __fd,void *__buf,size_t __n,int __flags)

{
  ushort uVar1;
  PacketBuffer *this_00;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  ssize_t sVar5;
  int *piVar6;
  
  sVar5 = 5;
  if (__fd != 0) {
    flushSendBuffers(this);
    (**(code **)(*(int *)__fd + 0x14))(__fd,this + 0xbc);
    this_00 = *(PacketBuffer **)(this + 0x40);
    iVar2 = *(int *)this_00;
    while (0 < iVar2) {
      piVar6 = (int *)PacketBuffer::getFront(this_00);
      if (piVar6 != (int *)0x0) {
        if (0x1e < (piVar6[2] - *(int *)(this + 100) & 0x3fU)) {
          *(int *)(this + 0x8c) = *(int *)(this + 0x8c) + 1;
          return 0xf;
        }
        uVar1 = *(ushort *)(this + 0x60);
        iVar2 = piVar6[5];
        *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) & 0x3f | (char)uVar1 << 6;
        *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf0 | (byte)(uVar1 >> 2) & 0xf;
        uVar3 = *(undefined4 *)(this + 0xec);
        *(undefined4 *)(iVar2 + 3) = uVar3;
        cVar4 = (**(code **)(*(int *)__fd + 4))(__fd,piVar6[5],*piVar6,uVar3);
        if (cVar4 == '\0') {
          return 6;
        }
        *(int *)(this + 0x68) = piVar6[2];
        *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
        *(int *)(this + 0x7c) = *(int *)(this + 0x7c) + *piVar6;
        PacketBuffer::popFront(*(PacketBuffer **)(this + 0x40));
      }
      this_00 = *(PacketBuffer **)(this + 0x40);
      iVar2 = *(int *)this_00;
    }
    updateStats(this);
    sVar5 = 0;
  }
  return sVar5;
}

