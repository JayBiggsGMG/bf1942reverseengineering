/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::transmit
 * Entry: 003e298c
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&,
   unsigned int) */

longlong __thiscall
dice::bf::PlayerActionManager::transmit
          (PlayerActionManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar5;
  undefined8 uVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  PlayerActionManager *pPVar10;
  PlayerActionManager *pPVar11;
  BSPosition aBStack_100 [16];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [16];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  if (*(int *)(this + 0x70) == 0) {
    lVar1 = 0;
  }
  else {
    lVar2 = ref2::io::BitStream::getByteSize(param_1);
    uVar3 = ref2::io::BitStream::getByteSizeLimit(param_1);
    uVar6 = (uint)uVar3;
    if (param_3 != 0) {
      uVar7 = uVar6;
      if ((lVar2 + (int)param_3 & 0xffffffffU) < (uVar3 & 0xffffffff)) {
        uVar7 = (uint)(lVar2 + (int)param_3);
      }
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar7);
    }
    ref2::io::BitStream::getPosition(param_1,aBStack_100);
    ref2::io::BitStream::beginWrite(param_1);
    cVar5 = ref2::io::BitStream::skipBits(param_1,4);
    if (cVar5 == '\0') {
      ref2::io::BitStream::cancelWrite(param_1);
      if (param_3 != 0) {
        ref2::io::BitStream::setByteSizeLimit(param_1,uVar6);
      }
      lVar1 = 0;
    }
    else {
      ref2::io::BitStream::endWrite(param_1);
      lVar1 = 0;
      if (0 < *(int *)(this + 0x5c)) {
        ref2::io::BitStream::writeSigned((int)param_1,*(int *)(this + 0x28));
        pPVar10 = this;
        for (iVar8 = 0; iVar8 < *(int *)(this + 0x5c); iVar8 = iVar8 + 1) {
          iVar9 = 0;
          pPVar11 = pPVar10;
          do {
            ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(pPVar11 + 0x14));
            iVar9 = iVar9 + 1;
            pPVar11 = pPVar11 + 2;
          } while (iVar9 < 6);
          ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(pPVar10 + 0x20));
          if (param_1[0x20] != (BitStream)0x0) {
            *(undefined4 *)(param_1 + 0x24) = 0;
            param_1[0x20] = (BitStream)0x0;
            std::string::string(asStack_f0,"");
            std::string::string(asStack_e4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_f0,0,asStack_e4);
            uVar4 = ref2::io::BitStream::getByteSize(param_1);
            ref2::formatString((char *)asStack_d8,
                               "PlayerActionManager failed to write stream size %d numNewActions %d"
                               ,uVar4,lVar1);
            std::operator<<(auStack_a8,asStack_d8);
            std::string::~string(asStack_d8);
            ref2::Debug::~Debug(aDStack_c8);
            std::string::~string(asStack_e4);
            std::string::~string(asStack_f0);
            *(undefined4 *)(this + 0x10) = 2;
            ref2::io::BitStream::setPosition(param_1,aBStack_100);
            ref2::io::BitStream::setByteSize(param_1,(uint)lVar2);
            if (param_3 != 0) {
              ref2::io::BitStream::setByteSizeLimit(param_1,uVar6);
            }
            lVar1 = ref2::io::BitStream::getByteSize(param_1);
            return lVar1 - lVar2;
          }
          lVar1 = lVar1 + 1;
          pPVar10 = pPVar10 + 0x18;
        }
      }
      if ((int)lVar1 < 1) {
        ref2::io::BitStream::setPosition(param_1,aBStack_100);
        ref2::io::BitStream::setByteSize(param_1,(uint)lVar2);
      }
      else {
        ref2::io::BitStream::setWritePosition(param_1,aBStack_100);
        ref2::io::BitStream::writeUnsigned((uint)param_1,(int)lVar1);
        ref2::io::BitStream::resetWritePosition(param_1);
      }
      if (param_3 != 0) {
        ref2::io::BitStream::setByteSizeLimit(param_1,uVar6);
      }
      lVar1 = ref2::io::BitStream::getByteSize(param_1);
      lVar1 = lVar1 - lVar2;
    }
  }
  return lVar1;
}


