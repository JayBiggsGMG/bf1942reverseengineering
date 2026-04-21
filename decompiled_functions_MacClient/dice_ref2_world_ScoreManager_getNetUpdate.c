/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::getNetUpdate
 * Entry: 003da4ac
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::ScoreManager::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar3 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  iVar5 = *(int *)(param_1 + 0x2c);
  if (uStack00000024 != 0) {
    lVar6 = 3;
    uVar2 = 0x18;
    uVar4 = 0;
    do {
      if ((uStack00000024 & 1 << (uVar4 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 1 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 2 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 3 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 4 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 5 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 6 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      if ((uStack00000024 & 1 << (uVar4 + 7 & 0x3f)) != 0) {
        uVar2 = uVar2 + 0x10;
      }
      uVar4 = uVar4 + 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    uVar4 = io::BitStream::getAvailableBits(param_2);
    if (uVar4 < uVar2) {
      return false;
    }
  }
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,0x18,1);
  uVar2 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar4 = uStack00000024 & 0x1000000;
  uStack00000024 = uVar2;
  if (uVar4 != 0) {
    io::BitStream::writeSigned((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 4));
  }
  if ((uStack00000024 & 2) != 0) {
    io::BitStream::writeSigned((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 8));
  }
  if ((uStack00000024 & 4) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0xc));
  }
  if ((uStack00000024 & 8) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x10));
  }
  if ((uStack00000024 & 0x10) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x14));
  }
  if ((uStack00000024 & 0x20) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x18));
  }
  if ((uStack00000024 & 0x40) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x1c));
  }
  if ((uStack00000024 & 0x80) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x20));
  }
  if ((uStack00000024 & 0x100) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x24));
  }
  if ((uStack00000024 & 0x200) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x28));
  }
  if ((uStack00000024 & 0x400) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x2c));
  }
  if ((uStack00000024 & 0x800) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x30));
  }
  if ((uStack00000024 & 0x1000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x34));
  }
  if ((uStack00000024 & 0x2000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x38));
  }
  if ((uStack00000024 & 0x4000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x3c));
  }
  if ((uStack00000024 & 0x8000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x40));
  }
  if ((uStack00000024 & 0x10000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x44));
  }
  if ((uStack00000024 & 0x20000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x48));
  }
  if ((uStack00000024 & 0x40000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x4c));
  }
  if ((uStack00000024 & 0x80000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x50));
  }
  if ((uStack00000024 & 0x100000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x54));
  }
  if ((uStack00000024 & 0x200000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 0x58));
  }
  if ((uStack00000024 & 0x400000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c));
  }
  if ((uStack00000024 & 0x800000) != 0) {
    io::BitStream::writeSigned
              ((int)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x100) + iVar5 * 0x5c + 1));
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar5 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar5 - *(int *)(param_1 + 0x34));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


