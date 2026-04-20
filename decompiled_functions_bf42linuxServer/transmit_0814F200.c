// Original: transmit
// Cleaned: transmit
// Address: 0x0814F200


/* dice::bf::PlayerActionManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&,
   unsigned int) */

int __thiscall
dice::bf::PlayerActionManager::transmit
          (PlayerActionManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  PlayerAction *this_00;
  int iVar7;
  uint local_188;
  allocator local_16c [16];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  BSPosition local_2c [28];
  
  if (*(int *)(this + 0x70) != 0) {
    uVar3 = ref2::io::BitStream::getByteSize(param_1);
    uVar4 = ref2::io::BitStream::getByteSizeLimit(param_1);
    if (param_3 != 0) {
      uVar6 = uVar4;
      if (uVar3 + param_3 < uVar4) {
        uVar6 = uVar3 + param_3;
      }
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar6);
    }
    ref2::io::BitStream::getPosition(param_1,local_2c);
    ref2::io::BitStream::beginWrite(param_1);
    cVar2 = ref2::io::BitStream::skipBits(param_1,4);
    if (cVar2 != '\0') {
      ref2::io::BitStream::endWrite(param_1);
      local_188 = 0;
      if (0 < *(int *)(this + 0x5c)) {
        iVar7 = 0;
        ref2::io::BitStream::writeSigned(param_1,*(int *)(this + 0x28),0x20);
        if (0 < *(int *)(this + 0x5c)) {
          this_00 = (PlayerAction *)(this + 0x14);
          do {
            cVar2 = PlayerAction::writeToStream(this_00,param_1);
            if (cVar2 == '\0') {
              uVar5 = ref2::io::BitStream::getByteSize(param_1);
              ref2::formatString((ref2 *)local_3c,
                                 "PlayerActionManager failed to write stream size %d numNewActions %d"
                                 ,uVar5,local_188);
              std::string::string((string *)local_13c,"",local_14c);
              std::string::string((string *)local_15c,"",local_16c);
              ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_13c);
              std::operator<<(local_11c,(string *)local_3c);
              ref2::Debug::~Debug(local_12c);
              LOCK();
              piVar1 = (int *)(local_15c[0] + -4);
              iVar7 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
              }
              LOCK();
              piVar1 = (int *)(local_13c[0] + -4);
              iVar7 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
              }
              LOCK();
              piVar1 = (int *)(local_3c[0] + -4);
              iVar7 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
              }
              *(undefined4 *)(this + 0x10) = 2;
              goto LAB_0814f396;
            }
            local_188 = local_188 + 1;
            iVar7 = iVar7 + 1;
            this_00 = this_00 + 0x18;
          } while (iVar7 < *(int *)(this + 0x5c));
        }
      }
      if ((int)local_188 < 1) {
LAB_0814f396:
        ref2::io::BitStream::setPosition(param_1,local_2c);
        ref2::io::BitStream::setByteSize(param_1,uVar3);
      }
      else {
        ref2::io::BitStream::setWritePosition(param_1,local_2c);
        ref2::io::BitStream::writeUnsigned(param_1,local_188,4);
        ref2::io::BitStream::resetWritePosition(param_1);
      }
      if (param_3 != 0) {
        ref2::io::BitStream::setByteSizeLimit(param_1,uVar4);
      }
      iVar7 = ref2::io::BitStream::getByteSize(param_1);
      return iVar7 - uVar3;
    }
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar4);
    }
  }
  return 0;
}

