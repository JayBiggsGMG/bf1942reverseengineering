// Original: writeData
// Cleaned: writeData
// Address: 0x08148E40


/* dice::bf::GhostManager::writeData(dice::ref2::io::BitStream&, dice::bf::GhostAction,
   dice::bf::GhostObject*, bool) */

undefined4 __thiscall
dice::bf::GhostManager::writeData
          (undefined4 this,BitStream *param_1,int param_3,int param_4,undefined1 param_5)

{
  bool bVar1;
  BitStream BVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  BSPosition local_2c [28];
  
  bVar1 = (bool)param_5;
  iVar5 = param_4;
  ref2::io::BitStream::writeBits(param_1,&param_3,2);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(iVar5 + 8),0x10);
  if (param_3 == 1) {
    uVar6 = extraout_ECX;
    uVar7 = extraout_ECX;
    ref2::io::BitStream::writeBool(param_1,bVar1);
    ref2::io::BitStream::getPosition(param_1,local_2c);
    ref2::io::BitStream::skipBits(param_1,0xb);
    iVar4 = ref2::io::BitStream::getBitPosition(param_1);
    cVar3 = (**(code **)(*ref2::io::networkManager + 0x34))
                      (ref2::io::networkManager,param_1,*(undefined4 *)(iVar5 + 0x40),iVar5 + 0xc,
                       ref2::io::StatePrecisionGhost,1,uVar6,uVar7);
    if (cVar3 == '\0') {
      return 0;
    }
    iVar5 = ref2::io::BitStream::getBitPosition(param_1);
    ref2::io::BitStream::setWritePosition(param_1,local_2c);
    ref2::io::BitStream::writeUnsigned(param_1,iVar5 - iVar4,0xb);
    ref2::io::BitStream::resetWritePosition(param_1);
    BVar2 = (BitStream)0x0;
    if (param_1[0x20] != (BitStream)0x0) goto LAB_08148e83;
  }
  else {
    BVar2 = param_1[0x20];
  }
  if (BVar2 == (BitStream)0x0) {
    return 1;
  }
LAB_08148e83:
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x20] = (BitStream)0x0;
  return 0;
}

