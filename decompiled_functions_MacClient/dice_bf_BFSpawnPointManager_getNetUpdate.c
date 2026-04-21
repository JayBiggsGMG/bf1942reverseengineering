/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::getNetUpdate
 * Entry: 003c0bac
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::bf::BFSpawnPointManager::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar3 = ref2::io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar6 = (ulonglong)uVar2;
  if (uStack00000024 != 0) {
    uVar5 = 0;
    uVar7 = uVar6;
    uVar9 = uVar6;
    if (0 < (int)uVar2) {
      do {
        if ((uStack00000024 & 1 << (uVar5 & 0x3f)) != 0) {
          uVar7 = uVar7 + 0x14;
        }
        uVar5 = uVar5 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar9 = ref2::io::BitStream::getAvailableBits(param_2);
    if ((uVar9 & 0xffffffff) < (uVar7 & 0xffffffff)) {
      return false;
    }
  }
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  ref2::io::BitStream::writeBits(param_2,&stack0x00000024,uVar6,1);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  iVar4 = iVar4 * 0x100;
  iVar8 = 0;
  for (uVar5 = 0; (int)uVar5 < (int)uVar2; uVar5 = uVar5 + 1) {
    if ((uStack00000024 & 1 << (uVar5 & 0x3f)) != 0) {
      ref2::io::BitStream::writeUnsigned
                ((uint)param_2,*(int *)(*(int *)(param_1 + 0xa0) + iVar8 + iVar4));
      ref2::io::BitStream::writeBool
                (param_2,*(undefined1 *)(*(int *)(param_1 + 0xa0) + iVar8 + iVar4 + 4));
      ref2::io::BitStream::writeUnsigned
                ((uint)param_2,(uint)*(byte *)(*(int *)(param_1 + 0xa0) + iVar8 + iVar4 + 5));
      ref2::io::BitStream::writeUnsigned
                ((uint)param_2,(uint)*(byte *)(*(int *)(param_1 + 0xa0) + iVar8 + iVar4 + 6));
    }
    iVar8 = iVar8 + 8;
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar4 = ref2::io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar4 - *(int *)(param_1 + 0x34));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


