/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::processReceivedPacket
 * Entry: 003e181c
 * Naming: semantic
 */


/* dice::bf::GhostManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::GhostManager::processReceivedPacket(GhostManager *this,BitStream *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  iVar1 = ref2::io::BitStream::getBitPosition(param_1);
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  iVar3 = ref2::io::BitStream::readUnsigned(param_1,8);
  cVar4 = ref2::io::BitStream::readBool(param_1);
  if (param_1[0x20] == (BitStream)0x0) {
    *(undefined4 *)(this + 0x7c) = uVar2;
    *(double *)(this + 0x74) =
         ((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0) / (double)_g_simulationFps;
    ref2::io::BitStream::resetCompressionVector(param_1);
    if ((cVar4 == '\0') || (readControlObjectState(this,param_1), param_1[0x20] == (BitStream)0x0))
    {
      do {
        if (iVar3 == 0) {
          ref2::io::BitStream::resetCompressionVector(param_1);
          iVar3 = ref2::io::BitStream::getBitPosition(param_1);
          *(int *)(this + 4) = iVar3 - iVar1;
          return 1;
        }
        iVar3 = iVar3 + -1;
        cVar4 = readData(this,param_1);
      } while (cVar4 != '\0');
      *(undefined4 *)(this + 0x10) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      *(undefined4 *)(this + 0x10) = 2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
    *(undefined4 *)(this + 0x10) = 2;
  }
  return 0;
}


