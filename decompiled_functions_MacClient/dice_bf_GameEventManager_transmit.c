/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::transmit
 * Entry: 003de0a0
 * Naming: semantic
 */


/* dice::bf::GameEventManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&,
   unsigned int) */

longlong __thiscall
dice::bf::GameEventManager::transmit
          (GameEventManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  StreamableEvent *pSVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar8;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint local_50;
  int *local_4c;
  BSPosition aBStack_48 [72];
  
  uVar11 = 0;
  uVar12 = 0;
  lVar3 = ref2::io::BitStream::getByteSize(param_1);
  uVar4 = ref2::io::BitStream::getByteSizeLimit(param_1);
  uVar9 = (uint)uVar4;
  if (param_3 != 0) {
    uVar10 = uVar9;
    if ((lVar3 + (int)param_3 & 0xffffffffU) < (uVar4 & 0xffffffff)) {
      uVar10 = (uint)(lVar3 + (int)param_3);
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar10);
  }
  ref2::io::BitStream::getPosition(param_1,aBStack_48);
  ref2::io::BitStream::beginWrite(param_1);
  cVar8 = ref2::io::BitStream::skipBits(param_1,0xe);
  if (cVar8 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar9);
    }
    lVar5 = 0;
  }
  else {
    ref2::io::BitStream::endWrite(param_1);
    if (*(int *)(this + 0x50) == 0) {
      if ((*(int *)(this + 0x14) != 0) &&
         (iVar7 = getNumUnconfirmed(this), iVar7 < *(int *)(this + 0x7c))) {
        piVar6 = operator_new(0x10);
        if (piVar6 != (int *)0x0) {
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar6[3] = 0;
        }
        while (((pSVar1 = *(StreamableEvent **)(this + 0x14), pSVar1 != (StreamableEvent *)0x0 &&
                ((uVar11 & 0xffffffff) < 0xff)) &&
               (cVar8 = writeGameEvent(this,param_1,pSVar1), cVar8 != '\0'))) {
          if (0 < *(int *)(this + 0x20)) {
            *(undefined4 *)(this + 0x14) = *(undefined4 *)(*(int *)(this + 0x14) + 8);
            *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
          }
          if (*(int *)(this + 0x20) == 0) {
            *(undefined4 *)(this + 0x20) = 0;
            *(undefined4 *)(this + 0x14) = 0;
            *(undefined4 *)(this + 0x18) = 0;
            *(undefined4 *)(this + 0x1c) = 0;
          }
          if (pSVar1 != (StreamableEvent *)0x0) {
            if (*(int *)(pSVar1 + 8) != 0) {
              *(undefined4 *)(pSVar1 + 8) = 0;
            }
            if (*piVar6 == 0) {
              *piVar6 = (int)pSVar1;
              piVar6[1] = (int)pSVar1;
              piVar6[3] = piVar6[3] + 1;
            }
            else {
              *(StreamableEvent **)(piVar6[1] + 8) = pSVar1;
              piVar6[1] = (int)pSVar1;
              piVar6[3] = piVar6[3] + 1;
            }
          }
          uVar11 = uVar11 + 1;
          *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
        }
        if ((uVar11 & 0xffffffff) == 0) {
          if (piVar6 != (int *)0x0) {
            operator_delete(piVar6);
          }
        }
        else {
          *(ushort *)(param_2 + 0xe) =
               (ushort)((uVar11 & 0xffffffff) << 4) & 0xff0 | *(ushort *)(param_2 + 0xe) & 0xf00f;
          iVar7 = *(int *)(this + 0x70) >> 0x1f;
          *(uint *)(param_2 + 0xc) =
               (((uint)(*(int *)(this + 0x70) * 0x8000000 + iVar7) >> 0x1b) - iVar7) * 0x1000 &
               0x1f000 | *(uint *)(param_2 + 0xc) & 0xfffe0fff;
          iVar7 = *(int *)(this + 0x70) >> 0x1f;
          local_50 = (iVar7 * 0x20 | (uint)(*(int *)(this + 0x70) * 0x8000000 + iVar7) >> 0x1b) -
                     iVar7;
          local_4c = piVar6;
          std::
          __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
          ::push_back((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                       *)(this + 0x24),(EventSaveQueueEntry *)&local_50);
          *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
        }
      }
    }
    else {
      uVar10 = *(uint *)(this + 0x4c) >> 6;
      puVar2 = (uint *)(*(int *)(*(int *)(this + 0x48) +
                                ((*(uint *)(this + 0x44) + uVar10) -
                                (int)(((ulonglong)*(uint *)(this + 0x44) + (ulonglong)uVar10 &
                                      0xffffffff) / (ulonglong)*(uint *)(this + 0x3c)) *
                                *(uint *)(this + 0x3c)) * 4) + (*(uint *)(this + 0x4c) & 0x3f) * 8);
      local_50 = *puVar2;
      local_4c = (int *)puVar2[1];
      std::
      __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
      ::pop_front((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                   *)(this + 0x3c));
      piVar6 = operator_new(0x10);
      if (piVar6 != (int *)0x0) {
        *piVar6 = 0;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
      }
      while (pSVar1 = (StreamableEvent *)*local_4c, pSVar1 != (StreamableEvent *)0x0) {
        cVar8 = writeGameEvent(this,param_1,pSVar1);
        if (cVar8 == '\0') {
          ref2::io::BitStream::setPosition(param_1,aBStack_48);
          ref2::io::BitStream::setByteSize(param_1,(uint)lVar3);
          if (param_3 != 0) {
            ref2::io::BitStream::setByteSizeLimit(param_1,uVar9);
          }
          *(undefined4 *)(this + 0x10) = 1;
          return 0;
        }
        if (0 < local_4c[3]) {
          *local_4c = *(int *)(*local_4c + 8);
          local_4c[3] = local_4c[3] + -1;
        }
        if (local_4c[3] == 0) {
          local_4c[3] = 0;
          *local_4c = 0;
          local_4c[1] = 0;
          local_4c[2] = 0;
        }
        if (pSVar1 != (StreamableEvent *)0x0) {
          if (*(int *)(pSVar1 + 8) != 0) {
            *(undefined4 *)(pSVar1 + 8) = 0;
          }
          if (*piVar6 == 0) {
            *piVar6 = (int)pSVar1;
            piVar6[1] = (int)pSVar1;
            piVar6[3] = piVar6[3] + 1;
          }
          else {
            *(StreamableEvent **)(piVar6[1] + 8) = pSVar1;
            piVar6[1] = (int)pSVar1;
            piVar6[3] = piVar6[3] + 1;
          }
        }
        uVar12 = 1;
        uVar11 = uVar11 + 1;
      }
      if ((uVar11 & 0xffffffff) == 0) {
        if (piVar6 != (int *)0x0) {
          operator_delete(piVar6);
        }
      }
      else {
        *(ushort *)(param_2 + 0xe) =
             (ushort)((uVar11 & 0xffffffff) << 4) & 0xff0 | *(ushort *)(param_2 + 0xe) & 0xf00f;
        *(uint *)(param_2 + 0xc) = (local_50 & 0x1f) << 0xc | *(uint *)(param_2 + 0xc) & 0xfffe0fff;
        local_4c = piVar6;
        std::
        __deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
        ::push_back((__deque_deleter<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>,(__bool8)0>
                     *)(this + 0x24),(EventSaveQueueEntry *)&local_50);
      }
    }
    if ((uVar11 & 0xffffffff) == 0) {
      ref2::io::BitStream::setPosition(param_1,aBStack_48);
      ref2::io::BitStream::setByteSize(param_1,(uint)lVar3);
    }
    else {
      ref2::io::BitStream::setWritePosition(param_1,aBStack_48);
      ref2::io::BitStream::writeUnsigned((uint)param_1,*(ushort *)(param_2 + 0xe) >> 4 & 0xff);
      ref2::io::BitStream::writeUnsigned((uint)param_1,*(uint *)(param_2 + 0xc) >> 0xc & 0x1f);
      ref2::io::BitStream::writeBool(param_1,uVar12);
      ref2::io::BitStream::resetWritePosition(param_1);
      *(undefined4 *)(this + (*(uint *)(param_2 + 0xc) >> 10 & 0x7c) + 0x98) = 0;
    }
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar9);
    }
    lVar5 = ref2::io::BitStream::getByteSize(param_1);
    lVar5 = lVar5 - lVar3;
  }
  return lVar5;
}


