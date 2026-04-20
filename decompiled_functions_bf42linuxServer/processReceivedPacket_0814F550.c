// Original: processReceivedPacket
// Cleaned: processReceivedPacket
// Address: 0x0814F550


/* dice::bf::PlayerActionManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::PlayerActionManager::processReceivedPacket(PlayerActionManager *this,BitStream *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  PlayerActionManager *pPVar6;
  int iVar7;
  
  iVar2 = ref2::io::BitStream::getBitPosition(param_1);
  iVar3 = ref2::io::BitStream::readUnsigned(param_1,4);
  if (0 < iVar3) {
    iVar4 = ref2::io::BitStream::readSigned(param_1,0x20);
    iVar7 = 0;
    pPVar6 = this;
    do {
      cVar1 = PlayerAction::readFromStream((PlayerAction *)(pPVar6 + 0x74),param_1);
      if (cVar1 == '\0') {
        *(undefined4 *)(this + 0x10) = 2;
        return 0;
      }
      iVar5 = iVar4 + iVar7;
      iVar7 = iVar7 + 1;
      *(int *)(pPVar6 + 0x88) = iVar5;
      pPVar6 = pPVar6 + 0x18;
    } while (iVar7 < iVar3);
  }
  processRcvdPlayerActions(this,iVar3);
  iVar3 = ref2::io::BitStream::getBitPosition(param_1);
  *(int *)(this + 4) = iVar3 - iVar2;
  return 1;
}

