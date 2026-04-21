// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0823B630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundleNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::RotationalBundleNetworkable::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  iVar4 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  param_4 = param_4 & *(uint *)(param_1 + 0x4c);
  io::BitStream::getBitPosition((BitStream *)param_2);
  io::BitStream::writeBits((BitStream *)param_2,&param_4,7);
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 0x10 + iVar4 * 0x2c),0x10,
               180.0);
  }
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 0x14 + iVar4 * 0x2c),0x10,
               180.0);
  }
  if ((param_4 & 4U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 0x18 + iVar4 * 0x2c),0x10,
               180.0);
  }
  if ((param_4 & 8U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 4 + iVar4 * 0x2c),0x10,
               ABS(*(float *)(iVar2 + 0x174)) * _DAT_0868354c);
  }
  if ((param_4 & 0x10U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 8 + iVar4 * 0x2c),0x10,
               ABS(*(float *)(iVar2 + 0x178)) * _DAT_0868354c);
  }
  if ((param_4 & 0x20U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 0xc + iVar4 * 0x2c),0x10,
               ABS(*(float *)(iVar2 + 0x17c)) * _DAT_0868354c);
  }
  if ((param_4 & 0x40U) != 0) {
    io::BitStream::writeSignedFloat
              ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x50) + 0x1c + iVar4 * 0x2c),0x10,
               41.0);
  }
  io::BitStream::getBitPosition((BitStream *)param_2);
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

