// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0816F700


/* dice::bf::BFSpawnPointManager::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::bf::BFSpawnPointManager::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  int iVar1;
  BaseLineData BVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  iVar6 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  uVar3 = *(uint *)(param_1 + 0x50);
  if (param_4 != 0) {
    iVar7 = 0;
    uVar8 = uVar3;
    if (0 < (int)uVar3) {
      do {
        if ((1 << ((byte)iVar7 & 0x1f) & param_4) != 0) {
          uVar8 = uVar8 + 0x14;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar3);
    }
    uVar5 = ref2::io::BitStream::getAvailableBits((BitStream *)param_2);
    if (uVar5 < uVar8) {
      return false;
    }
  }
  iVar7 = 0;
  ref2::io::BitStream::writeBits((BitStream *)param_2,&param_4,uVar3);
  if (0 < (int)uVar3) {
    do {
      if ((param_4 & 1 << ((byte)iVar7 & 0x1f)) != 0) {
        iVar1 = iVar6 * 0x100 + iVar7 * 8;
        ref2::io::BitStream::writeUnsigned
                  ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x80) + iVar1),4);
        ref2::io::BitStream::writeBool
                  ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x80) + 4 + iVar1));
        ref2::io::BitStream::writeUnsigned
                  ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x80) + 5 + iVar1),8);
        ref2::io::BitStream::writeUnsigned
                  ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x80) + 6 + iVar1),8);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar3);
  }
  BVar2 = param_2[0x20];
  if (BVar2 == (BaseLineData)0x0) {
    iVar6 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar6 - *(int *)(param_1 + 0x34));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar2 == (BaseLineData)0x0;
}

