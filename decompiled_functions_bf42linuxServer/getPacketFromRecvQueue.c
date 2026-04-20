// Original: getPacketFromRecvQueue
// Cleaned: getPacketFromRecvQueue
// Address: 0x08443170


/* dice::ref2::io::SWConnection::getPacketFromRecvQueue(unsigned char*, unsigned int*) */

int __thiscall
dice::ref2::io::SWConnection::getPacketFromRecvQueue
          (SWConnection *this,uchar *param_1,uint *param_2)

{
  int *piVar1;
  uint __n;
  int iVar2;
  
  if ((0 < *(int *)*(PacketQueue **)(this + 0x3c)) &&
     (piVar1 = (int *)PacketQueue::getFront(*(PacketQueue **)(this + 0x3c)), piVar1 != (int *)0x0))
  {
    iVar2 = piVar1[3];
    if ((iVar2 == 0) && (*piVar1 != 0)) {
      if (*(ushort *)(piVar1[1] + piVar1[5]) == 0) {
        iVar2 = 9;
      }
      else {
        __n = (uint)*(ushort *)(piVar1[1] + piVar1[5]);
        *param_2 = __n;
        memcpy(param_1,(void *)(piVar1[1] + piVar1[5] + 2),__n);
        piVar1[1] = __n + piVar1[1] + 2;
      }
    }
    PacketQueue::popFront(*(PacketQueue **)(this + 0x3c));
    return iVar2;
  }
  return 8;
}

