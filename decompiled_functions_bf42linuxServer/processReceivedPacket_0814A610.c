// Original: processReceivedPacket
// Cleaned: processReceivedPacket
// Address: 0x0814A610


/* dice::bf::GhostManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::GhostManager::processReceivedPacket(GhostManager *this,BitStream *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = ref2::io::BitStream::getBitPosition(param_1);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  iVar4 = ref2::io::BitStream::readUnsigned(param_1,8);
  cVar1 = ref2::io::BitStream::readBool(param_1);
  if (param_1[0x20] == (BitStream)0x0) {
    *(uint *)(this + 0x8c) = uVar3;
    *(double *)(this + 0x84) = (double)((float)uVar3 / g_simulationFps);
    ref2::io::BitStream::resetCompressionVector(param_1);
    if ((cVar1 != '\0') && (readControlObjectState(this,param_1), param_1[0x20] != (BitStream)0x0))
    {
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      *(undefined4 *)(this + 0x10) = 2;
      return 0;
    }
    do {
      if (iVar4 == 0) {
        ref2::io::BitStream::resetCompressionVector(param_1);
        iVar4 = ref2::io::BitStream::getBitPosition(param_1);
        *(int *)(this + 4) = iVar4 - iVar2;
        return 1;
      }
      iVar4 = iVar4 + -1;
      cVar1 = readData(this,param_1);
    } while (cVar1 != '\0');
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  *(undefined4 *)(this + 0x10) = 2;
  return 0;
}

