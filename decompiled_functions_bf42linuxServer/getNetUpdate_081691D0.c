// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x081691D0


/* dice::ref2::world::ScoreManager::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::ScoreManager::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  iVar4 = *(int *)(param_1 + 0x2c);
  if (param_4 != 0) {
    uVar6 = 0x18;
    iVar5 = 0;
    do {
      if ((1 << ((byte)iVar5 & 0x1f) & param_4) != 0) {
        uVar6 = uVar6 + 0x10;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x18);
    uVar3 = io::BitStream::getAvailableBits((BitStream *)param_2);
    if (uVar3 < uVar6) {
      return false;
    }
  }
  io::BitStream::writeBits((BitStream *)param_2,&param_4,0x18);
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 4 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 8 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 4U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0xc + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 8U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x10 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x10U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x14 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x20U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x18 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x40U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x1c + iVar4 * 0x5c),0x12);
  }
  if ((char)param_4 < '\0') {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x20 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x100U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x24 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x200U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x28 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x400U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x2c + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x800U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x30 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x1000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x34 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x2000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x38 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x4000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x3c + iVar4 * 0x5c),0x12);
  }
  if ((short)param_4 < 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x40 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x10000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x44 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x20000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x48 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x40000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x4c + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x80000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x50 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x100000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x54 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x200000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x100) + 0x58 + iVar4 * 0x5c),0x12);
  }
  if ((param_4 & 0x400000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x100) + iVar4 * 0x5c),3);
  }
  if ((param_4 & 0x800000U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x100) + 1 + iVar4 * 0x5c),3)
    ;
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar4 - *(int *)(param_1 + 0x34));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

