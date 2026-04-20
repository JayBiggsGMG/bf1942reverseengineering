/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::getPacketFromRecvQueue
 * Entry: 0027de34
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::getPacketFromRecvQueue(unsigned char*, unsigned int*) */

int __thiscall
dice::ref2::io::SWConnection::getPacketFromRecvQueue
          (SWConnection *this,uchar *param_1,uint *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_30;
  undefined1 uStack_2f;
  
  if (*(int *)*(PacketQueue **)(this + 0x3c) < 1) {
    iVar3 = 8;
  }
  else {
    piVar2 = (int *)PacketQueue::getFront(*(PacketQueue **)(this + 0x3c));
    if (piVar2 == (int *)0x0) {
      iVar3 = 8;
    }
    else {
      iVar3 = piVar2[3];
      if ((iVar3 == 0) && (*piVar2 != 0)) {
        uStack_2f = (undefined1)*(undefined2 *)(piVar2[5] + piVar2[1]);
        local_30 = (undefined1)((ushort)*(undefined2 *)(piVar2[5] + piVar2[1]) >> 8);
        uVar1 = CONCAT11(uStack_2f,local_30);
        if (uVar1 == 0) {
          return 9;
        }
        *param_2 = (uint)uVar1;
        _memcpy(param_1,(void *)(piVar2[5] + piVar2[1] + 2),(uint)uVar1);
        piVar2[1] = (uint)uVar1 + piVar2[1] + 2;
      }
      PacketQueue::popFront(*(PacketQueue **)(this + 0x3c));
    }
  }
  return iVar3;
}


