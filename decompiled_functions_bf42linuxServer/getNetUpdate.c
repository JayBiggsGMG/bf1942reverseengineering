// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0805A520


/* dice::bf::BFPlayer::getNetUpdate(dice::ref2::io::BitStream&, dice::ref2::io::BaseLineData*,
   unsigned int, int, bool) */

bool dice::bf::BFPlayer::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  iVar3 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  ref2::io::BitStream::writeBits((BitStream *)param_2,&param_4,0x18);
  if ((param_4 & 2U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x40 + iVar3 * 0x58),0,
               0x7f);
  }
  if ((param_4 & 4U) != 0) {
    ref2::io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x170) + 0x44 + iVar3 * 0x58));
  }
  if ((param_4 & 8U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 8 + iVar3 * 0x58),0,0xff);
  }
  if ((param_4 & 0x10U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0xc + iVar3 * 0x58),0,0xff
              );
  }
  if ((param_4 & 0x20U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x10 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x40U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x14 + iVar3 * 0x58),0,
               0xff);
  }
  if ((char)param_4 < '\0') {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x18 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x100U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x1c + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x200U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x20 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x400U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x24 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x800U) != 0) {
    ref2::io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x170) + 0x28 + iVar3 * 0x58),0x10);
  }
  if ((param_4 & 0x1000U) != 0) {
    ref2::io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x170) + 0x45 + iVar3 * 0x58));
  }
  if ((param_4 & 0x4000U) != 0) {
    ref2::io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x170) + 0x46 + iVar3 * 0x58));
  }
  if ((short)param_4 < 0) {
    ref2::io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x170) + 0x47 + iVar3 * 0x58));
  }
  if ((param_4 & 0x10000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,
               (uint)*(ushort *)(*(int *)(param_1 + 0x170) + 0x50 + iVar3 * 0x58),0,0x3ff);
  }
  if ((param_4 & 0x2000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x4c + iVar3 * 0x58),0,
               0x7f);
  }
  if ((param_4 & 0x40000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x3c + iVar3 * 0x58),0,
               0x12);
  }
  if ((param_4 & 0x40000U) != 0) {
    ref2::io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x170) + 0x54 + iVar3 * 0x58));
  }
  if ((param_4 & 0x80000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x170) + 0x52 + iVar3 * 0x58)
               ,0,0xff);
  }
  if ((param_4 & 0x100000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x30 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x200000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x34 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x400000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x170) + 0x38 + iVar3 * 0x58),0,
               0xff);
  }
  if ((param_4 & 0x800000U) != 0) {
    ref2::io::BitStream::writeUnsigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x170) + 0x53 + iVar3 * 0x58)
               ,0,0xff);
  }
  ref2::io::BitStream::writeBool((BitStream *)param_2,(bool)param_1[0x164]);
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar3 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar3 - *(int *)(param_1 + 0x38));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

