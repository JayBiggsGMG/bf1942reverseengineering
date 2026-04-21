// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x08239A60


/* dice::ref2::world::ProjectileNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::ProjectileNetworkable::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  param_4 = param_4 & *(uint *)(param_1 + 0x50);
  io::BitStream::writeBits((BitStream *)param_2,&param_4,8);
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeCompressedVector
              ((BitStream *)param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + 4 + iVar3 * 0x48),0.01);
  }
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeUnitQuaternion
              ((BitStream *)param_2,(Quat *)(*(int *)(param_1 + 0x4c) + 0x10 + iVar3 * 0x48),0xc);
  }
  if ((param_4 & 4U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x4c) + 0x20 + iVar3 * 0x48));
  }
  if ((param_4 & 8U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x4c) + 0x21 + iVar3 * 0x48));
  }
  if ((param_4 & 0x10U) != 0) {
    io::BitStream::writeCompressedVector
              ((BitStream *)param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + 0x24 + iVar3 * 0x48),0.01);
  }
  if ((param_4 & 0x20U) != 0) {
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x3c + iVar3 * 0x48),
               4);
  }
  if ((param_4 & 0x40U) != 0) {
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x4c) + 0x40 + iVar3 * 0x48),8);
  }
  if ((char)param_4 < '\0') {
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x44 + iVar3 * 0x48),
               2);
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar3 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

