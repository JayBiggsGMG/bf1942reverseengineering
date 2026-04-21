/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::transmitMsgs
 * Entry: 004103e0
 * Naming: semantic
 */


/* dice::bf::ClientConnection::transmitMsgs() */

undefined8 __thiscall dice::bf::ClientConnection::transmitMsgs(ClientConnection *this)

{
  undefined8 uVar1;
  char cVar6;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  StreamableEvent *pSVar5;
  BSPosition aBStack_100 [16];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  undefined4 local_cc;
  undefined8 local_c8;
  uint local_c0;
  undefined4 local_b8;
  Debug aDStack_b0 [32];
  undefined1 auStack_90 [144];
  
  if (this[0x78] == (ClientConnection)0x0) {
    local_c0 = local_c0 & 0x80000000;
    newPacket(this,*(int *)(this + 0x10));
    local_cc = *(undefined4 *)(this + 100);
    local_b8 = local_cc;
    ref2::io::BitStream::getPosition(*(BitStream **)(this + 0x7c),aBStack_100);
    ref2::io::BitStream::beginWrite(*(BitStream **)(this + 0x7c));
    uVar3 = 6;
    if (this[0x143] != (ClientConnection)0x0) {
      uVar3 = 0x26;
    }
    cVar6 = ref2::io::BitStream::skipBits(*(BitStream **)(this + 0x7c),uVar3);
    if (cVar6 == '\0') {
      std::string::string(asStack_f0,"");
      std::string::string(asStack_e4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_f0,0,asStack_e4);
      ref2::formatString((char *)asStack_d8,"Failed to transmit data");
      std::operator<<(auStack_90,asStack_d8);
      std::string::~string(asStack_d8);
      ref2::Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_e4);
      std::string::~string(asStack_f0);
      ref2::io::BitStream::cancelWrite(*(BitStream **)(this + 0x7c));
    }
    ref2::io::BitStream::endWrite(*(BitStream **)(this + 0x7c));
    lVar2 = (**(code **)(**(int **)(this + 0x1c) + 0x1c))
                      (*(int **)(this + 0x1c),*(undefined4 *)(this + 0x7c),&local_cc,0);
    if (0 < lVar2) {
      uVar3 = (**(code **)(**(int **)(this + 0x1c) + 0xc))();
      local_c0 = CONCAT13((byte)((((ulonglong)local_c0._0_1_ << 0x20) >> 0x21 & 0x3f |
                                 (ulonglong)(uint)(1 << (uVar3 & 0x3f))) << 1) & 0x7e |
                          local_c0._0_1_ & 0x81,local_c0._1_3_);
    }
    iVar4 = (**(code **)(**(int **)(this + 0x1c) + 0x24))();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(**(int **)(this + 0x1c) + 0xc))();
      *(int *)(*(int *)(this + 0x58) + iVar4 * 0x10) = (int)lVar2;
      iVar4 = (**(code **)(**(int **)(this + 0x1c) + 0xc))();
      iVar4 = *(int *)(this + 0x58) + iVar4 * 0x10;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + (int)lVar2;
      lVar2 = (**(code **)(**(int **)(this + 0x20) + 0x1c))
                        (*(int **)(this + 0x20),*(undefined4 *)(this + 0x7c),&local_cc,0xfa);
      if (0 < lVar2) {
        uVar3 = (**(code **)(**(int **)(this + 0x20) + 0xc))();
        local_c0 = CONCAT13((byte)((((ulonglong)local_c0._0_1_ << 0x20) >> 0x21 & 0x3f |
                                   (ulonglong)(uint)(1 << (uVar3 & 0x3f))) << 1) & 0x7e |
                            local_c0._0_1_ & 0x81,local_c0._1_3_);
      }
      iVar4 = (**(code **)(**(int **)(this + 0x20) + 0x24))();
      if (iVar4 == 0) {
        iVar4 = (**(code **)(**(int **)(this + 0x20) + 0xc))();
        *(int *)(*(int *)(this + 0x58) + iVar4 * 0x10) = (int)lVar2;
        iVar4 = (**(code **)(**(int **)(this + 0x20) + 0xc))();
        iVar4 = *(int *)(this + 0x58) + iVar4 * 0x10;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + (int)lVar2;
        lVar2 = (**(code **)(**(int **)(this + 0x24) + 0x1c))
                          (*(int **)(this + 0x24),*(undefined4 *)(this + 0x7c),&local_cc,0);
        if (0 < lVar2) {
          uVar3 = (**(code **)(**(int **)(this + 0x24) + 0xc))();
          local_c0 = CONCAT13((byte)((((ulonglong)local_c0._0_1_ << 0x20) >> 0x21 & 0x3f |
                                     (ulonglong)(uint)(1 << (uVar3 & 0x3f))) << 1) & 0x7e |
                              local_c0._0_1_ & 0x81,local_c0._1_3_);
        }
        iVar4 = (**(code **)(**(int **)(this + 0x24) + 0x24))();
        if (iVar4 == 0) {
          iVar4 = (**(code **)(**(int **)(this + 0x24) + 0xc))();
          *(int *)(*(int *)(this + 0x58) + iVar4 * 0x10) = (int)lVar2;
          iVar4 = (**(code **)(**(int **)(this + 0x24) + 0xc))();
          iVar4 = *(int *)(this + 0x58) + iVar4 * 0x10;
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + (int)lVar2;
          lVar2 = (**(code **)(**(int **)(this + 0x28) + 0x1c))
                            (*(int **)(this + 0x28),*(undefined4 *)(this + 0x7c),&local_cc,0);
          if (0 < lVar2) {
            uVar3 = (**(code **)(**(int **)(this + 0x28) + 0xc))();
            local_c0 = CONCAT13((byte)((((ulonglong)local_c0._0_1_ << 0x20) >> 0x21 & 0x3f |
                                       (ulonglong)(uint)(1 << (uVar3 & 0x3f))) << 1) & 0x7e |
                                local_c0._0_1_ & 0x81,local_c0._1_3_);
          }
          iVar4 = (**(code **)(**(int **)(this + 0x28) + 0x24))();
          if (iVar4 == 0) {
            iVar4 = (**(code **)(**(int **)(this + 0x28) + 0xc))();
            *(int *)(*(int *)(this + 0x58) + iVar4 * 0x10) = (int)lVar2;
            iVar4 = (**(code **)(**(int **)(this + 0x28) + 0xc))();
            iVar4 = *(int *)(this + 0x58) + iVar4 * 0x10;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + (int)lVar2;
            ref2::io::BitStream::setWritePosition(*(BitStream **)(this + 0x7c),aBStack_100);
            if (this[0x143] != (ClientConnection)0x0) {
              ref2::io::BitStream::writeUnsigned(*(uint *)(this + 0x7c),*(int *)(this + 100));
            }
            ref2::io::BitStream::writeUnsigned(*(uint *)(this + 0x7c),local_c0 >> 0x19 & 0x3f);
            ref2::io::BitStream::resetWritePosition(*(BitStream **)(this + 0x7c));
            iVar4 = *(int *)(this + 0x7c);
            if (*(char *)(iVar4 + 0x20) == '\0') {
              if ((((ulonglong)local_c0._0_1_ << 0x20) >> 0x21 & 0x3f) == 0) {
                newPacket(this,*(int *)(this + 0x10));
              }
              else {
                local_c8 = ref2::io::System::getExactTime();
                std::
                __deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                ::push_back((__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                             *)(this + 0x34),(PacketStatus *)&local_cc);
                *(int *)(this + 100) = *(int *)(this + 100) + 1;
              }
              pSVar5 = (StreamableEvent *)
                       StringManager::updateSendStream(*(StringManager **)(this + 0x2c));
              if (pSVar5 != (StreamableEvent *)0x0) {
                GameEventManager::addEvent(*(GameEventManager **)(this + 0x20),pSVar5);
                if (pSVar5 != (StreamableEvent *)0x0) {
                  (**(code **)(*(int *)pSVar5 + 8))(pSVar5);
                }
              }
              pSVar5 = (StreamableEvent *)
                       PBFragmentManager::updateSendStream(*(PBFragmentManager **)(this + 0x30));
              if (pSVar5 != (StreamableEvent *)0x0) {
                GameEventManager::addEvent(*(GameEventManager **)(this + 0x20),pSVar5);
                if (pSVar5 != (StreamableEvent *)0x0) {
                  (**(code **)(*(int *)pSVar5 + 8))(pSVar5);
                }
              }
              uVar1 = 1;
            }
            else {
              *(undefined4 *)(iVar4 + 0x24) = 0;
              uVar1 = 0;
              *(undefined1 *)(iVar4 + 0x20) = 0;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


