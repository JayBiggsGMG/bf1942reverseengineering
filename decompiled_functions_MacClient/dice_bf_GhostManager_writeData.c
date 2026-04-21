/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::writeData
 * Entry: 003dfe74
 * Naming: semantic
 */


/* dice::bf::GhostManager::writeData(dice::ref2::io::BitStream&, dice::bf::GhostAction,
   dice::bf::GhostObject*, __bool8) */

bool __thiscall
dice::bf::GhostManager::writeData
          (undefined8 param_1_00,BitStream *param_1,uint param_3,int param_4,undefined1 param_5)

{
  BitStream BVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  uint uStack00000020;
  BSPosition aBStack_20 [32];
  
  uStack00000020 =
       param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
       param_3 >> 0x18;
  ref2::io::BitStream::writeBits(param_1,&stack0x00000020,2,1);
  uStack00000020 =
       uStack00000020 << 0x18 | (uStack00000020 >> 8 & 0xff) << 0x10 |
       (uStack00000020 >> 0x10 & 0xff) << 8 | uStack00000020 >> 0x18;
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(param_4 + 8));
  if (uStack00000020 == 1) {
    ref2::io::BitStream::writeBool(param_1,param_5);
    ref2::io::BitStream::getPosition(param_1,aBStack_20);
    ref2::io::BitStream::skipBits(param_1,0xb);
    iVar2 = ref2::io::BitStream::getBitPosition(param_1);
    cVar4 = (**(code **)(*ref2::io::networkManager + 0x34))
                      (ref2::io::networkManager,param_1,*(undefined4 *)(param_4 + 0x40),
                       param_4 + 0xc,2,1);
    if (cVar4 == '\0') {
      return false;
    }
    iVar3 = ref2::io::BitStream::getBitPosition(param_1);
    ref2::io::BitStream::setWritePosition(param_1,aBStack_20);
    ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3 - iVar2);
    ref2::io::BitStream::resetWritePosition(param_1);
    if (param_1[0x20] != (BitStream)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      return false;
    }
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


