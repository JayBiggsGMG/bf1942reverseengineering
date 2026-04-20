// Original: transmitMsgs
// Cleaned: transmitMsgs
// Address: 0x0811C510


/* dice::bf::ClientConnection::transmitMsgs() */

undefined4 __thiscall dice::bf::ClientConnection::transmitMsgs(ClientConnection *this)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  StreamableEvent *pSVar7;
  undefined4 extraout_ECX;
  longdouble lVar8;
  StreamableEvent *pSVar9;
  StreamableEvent *pSVar10;
  StreamableEvent *pSVar11;
  allocator local_18c [16];
  int local_17c [4];
  allocator local_16c [16];
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  int local_5c [4];
  BSPosition local_4c [16];
  undefined4 local_3c;
  double local_38;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined2 uStack_28;
  undefined1 local_26;
  
  if (this[0x88] == (ClientConnection)0x0) {
    local_30 = (uint)(local_30._3_1_ & 0x80) << 0x18;
    newPacket(this,*(int *)(this + 0x10));
    local_3c = *(undefined4 *)(this + 0x74);
    local_2a = (undefined2)*(undefined4 *)(this + 0x74);
    uStack_28 = (undefined2)((uint)*(undefined4 *)(this + 0x74) >> 0x10);
    ref2::io::BitStream::getPosition(*(BitStream **)(this + 0x8c),local_4c);
    ref2::io::BitStream::beginWrite(*(BitStream **)(this + 0x8c));
    cVar3 = ref2::io::BitStream::skipBits
                      (*(BitStream **)(this + 0x8c),
                       ((this[0x153] != (ClientConnection)0x0) - 1 & 0xffffffe0) + 0x26);
    if (cVar3 == '\0') {
      ref2::formatString((ref2 *)local_5c,"Failed to transmit data",extraout_ECX,extraout_ECX);
      std::string::string((string *)local_15c,"",local_16c);
      std::string::string((string *)local_17c,"",local_18c);
      ref2::Debug::Debug(local_14c,4,(string *)local_17c,0,(string *)local_15c);
      std::operator<<(local_13c,(string *)local_5c);
      ref2::Debug::~Debug(local_14c);
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      ref2::io::BitStream::cancelWrite(*(BitStream **)(this + 0x8c));
    }
    ref2::io::BitStream::endWrite(*(BitStream **)(this + 0x8c));
    iVar5 = (**(code **)(**(int **)(this + 0x1c) + 0x1c))
                      (*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x8c),&local_3c,0);
    if (0 < iVar5) {
      bVar4 = (**(code **)(**(int **)(this + 0x1c) + 0xc))(*(int **)(this + 0x1c));
      local_30 = CONCAT13(local_30._3_1_ & 0x81 |
                          (local_30._3_1_ >> 1 & 0x3f | (byte)(1 << (bVar4 & 0x1f)) & 0x3f) * '\x02'
                          ,(undefined3)local_30);
    }
    iVar6 = (**(code **)(**(int **)(this + 0x1c) + 0x24))(*(int **)(this + 0x1c));
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)(this + 0x1c) + 0xc))(*(int **)(this + 0x1c));
    *(int *)(iVar6 * 0x10 + *(int *)(this + 0x68)) = iVar5;
    iVar6 = (**(code **)(**(int **)(this + 0x1c) + 0xc))(*(int **)(this + 0x1c));
    iVar6 = iVar6 * 0x10 + *(int *)(this + 0x68);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar5;
    iVar5 = (**(code **)(**(int **)(this + 0x20) + 0x1c))
                      (*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x8c),&local_3c,0xfa);
    if (0 < iVar5) {
      bVar4 = (**(code **)(**(int **)(this + 0x20) + 0xc))(*(int **)(this + 0x20));
      local_30 = CONCAT13(local_30._3_1_ & 0x81 |
                          (local_30._3_1_ >> 1 & 0x3f | (byte)(1 << (bVar4 & 0x1f)) & 0x3f) * '\x02'
                          ,(undefined3)local_30);
    }
    iVar6 = (**(code **)(**(int **)(this + 0x20) + 0x24))(*(int **)(this + 0x20));
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)(this + 0x20) + 0xc))(*(int **)(this + 0x20));
    *(int *)(iVar6 * 0x10 + *(int *)(this + 0x68)) = iVar5;
    iVar6 = (**(code **)(**(int **)(this + 0x20) + 0xc))(*(int **)(this + 0x20));
    iVar6 = iVar6 * 0x10 + *(int *)(this + 0x68);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar5;
    iVar5 = (**(code **)(**(int **)(this + 0x24) + 0x1c))
                      (*(undefined4 *)(this + 0x24),*(undefined4 *)(this + 0x8c),&local_3c,0);
    if (0 < iVar5) {
      bVar4 = (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24));
      local_30 = CONCAT13(local_30._3_1_ & 0x81 |
                          (local_30._3_1_ >> 1 & 0x3f | (byte)(1 << (bVar4 & 0x1f)) & 0x3f) * '\x02'
                          ,(undefined3)local_30);
    }
    iVar6 = (**(code **)(**(int **)(this + 0x24) + 0x24))(*(int **)(this + 0x24));
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24));
    *(int *)(iVar6 * 0x10 + *(int *)(this + 0x68)) = iVar5;
    iVar6 = (**(code **)(**(int **)(this + 0x24) + 0xc))(*(int **)(this + 0x24));
    iVar6 = iVar6 * 0x10 + *(int *)(this + 0x68);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar5;
    iVar5 = (**(code **)(**(int **)(this + 0x28) + 0x1c))
                      (*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x8c),&local_3c,0);
    if (0 < iVar5) {
      bVar4 = (**(code **)(**(int **)(this + 0x28) + 0xc))(*(int **)(this + 0x28));
      local_30 = CONCAT13(local_30._3_1_ & 0x81 |
                          (local_30._3_1_ >> 1 & 0x3f | (byte)(1 << (bVar4 & 0x1f)) & 0x3f) * '\x02'
                          ,(undefined3)local_30);
    }
    iVar6 = (**(code **)(**(int **)(this + 0x28) + 0x24))(*(int **)(this + 0x28));
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)(this + 0x28) + 0xc))(*(int **)(this + 0x28));
    *(int *)(iVar6 * 0x10 + *(int *)(this + 0x68)) = iVar5;
    iVar6 = (**(code **)(**(int **)(this + 0x28) + 0xc))(*(int **)(this + 0x28));
    iVar6 = iVar6 * 0x10 + *(int *)(this + 0x68);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar5;
    ref2::io::BitStream::setWritePosition(*(BitStream **)(this + 0x8c),local_4c);
    if (this[0x153] != (ClientConnection)0x0) {
      ref2::io::BitStream::writeUnsigned(*(BitStream **)(this + 0x8c),*(uint *)(this + 0x74),0x20);
    }
    ref2::io::BitStream::writeUnsigned(*(BitStream **)(this + 0x8c),local_30 >> 0x19 & 0x3f,6);
    ref2::io::BitStream::resetWritePosition(*(BitStream **)(this + 0x8c));
    iVar6 = *(int *)(this + 0x8c);
    if (*(char *)(iVar6 + 0x20) != '\0') {
      *(undefined4 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x20) = 0;
      return 0;
    }
    if ((local_30 & 0x7e000000) == 0) {
      newPacket(this,*(int *)(this + 0x10));
    }
    else {
      lVar8 = (longdouble)ref2::io::System::getExactTime();
      local_38 = (double)lVar8;
      puVar2 = *(undefined4 **)(this + 0x4c);
      if (puVar2 == (undefined4 *)(*(int *)(this + 0x54) + -0x17)) {
        std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_push_back_aux
                  ((deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)
                   (this + 0x34),(PacketStatus *)&local_3c);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_3c;
          *(double *)(puVar2 + 1) = local_38;
          puVar2[3] = local_30;
          puVar2[4] = CONCAT22(local_2a,uStack_2c);
          *(undefined2 *)(puVar2 + 5) = uStack_28;
          *(undefined1 *)((int)puVar2 + 0x16) = local_26;
        }
        *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + 0x17;
      }
      *(int *)(this + 0x74) = *(int *)(this + 0x74) + 1;
    }
    pSVar7 = (StreamableEvent *)StringManager::updateSendStream(*(StringManager **)(this + 0x2c));
    if (pSVar7 != (StreamableEvent *)0x0) {
      pSVar9 = pSVar7;
      iVar6 = iVar5;
      GameEventManager::addEvent(*(GameEventManager **)(this + 0x20),pSVar7);
      (**(code **)(*(int *)pSVar7 + 8))(pSVar7,pSVar9,iVar5,iVar6);
    }
    pSVar7 = (StreamableEvent *)
             PBFragmentManager::updateSendStream(*(PBFragmentManager **)(this + 0x30));
    if (pSVar7 != (StreamableEvent *)0x0) {
      pSVar9 = pSVar7;
      pSVar10 = pSVar7;
      pSVar11 = pSVar7;
      GameEventManager::addEvent(*(GameEventManager **)(this + 0x20),pSVar7);
      (**(code **)(*(int *)pSVar7 + 8))(pSVar7,pSVar9,pSVar10,pSVar11);
    }
  }
  return 1;
}

