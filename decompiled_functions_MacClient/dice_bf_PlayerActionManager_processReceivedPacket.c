/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::processReceivedPacket
 * Entry: 003e2cc8
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::PlayerActionManager::processReceivedPacket(PlayerActionManager *this,BitStream *param_1)

{
  int iVar2;
  longlong lVar1;
  int iVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  int iVar6;
  int iVar7;
  PlayerActionManager *pPVar8;
  PlayerActionManager *pPVar9;
  
  iVar2 = ref2::io::BitStream::getBitPosition(param_1);
  lVar1 = ref2::io::BitStream::readUnsigned(param_1,4);
  iVar3 = 0;
  if (0 < lVar1) {
    iVar3 = ref2::io::BitStream::readSigned(param_1,0x20);
  }
  iVar6 = 0;
  pPVar8 = this;
  while( true ) {
    if ((int)lVar1 <= iVar6) {
      processRcvdPlayerActions(this,(int)lVar1);
      iVar3 = ref2::io::BitStream::getBitPosition(param_1);
      *(int *)(this + 4) = iVar3 - iVar2;
      return 1;
    }
    iVar7 = 0;
    pPVar9 = pPVar8;
    do {
      uVar5 = ref2::io::BitStream::readUnsigned(param_1,0xc);
      iVar7 = iVar7 + 1;
      *(undefined2 *)(pPVar9 + 0x74) = uVar5;
      pPVar9 = pPVar9 + 2;
    } while (iVar7 < 6);
    uVar4 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(pPVar8 + 0x80) = uVar4;
    if (param_1[0x20] != (BitStream)0x0) break;
    *(int *)(pPVar8 + 0x88) = iVar3 + iVar6;
    pPVar8 = pPVar8 + 0x18;
    iVar6 = iVar6 + 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x20] = (BitStream)0x0;
  *(undefined4 *)(this + 0x10) = 2;
  return 0;
}


