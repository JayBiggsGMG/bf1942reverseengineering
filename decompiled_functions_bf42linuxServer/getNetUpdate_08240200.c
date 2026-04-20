// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x08240200


/* dice::ref2::world::SpringNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::SpringNetworkable::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  iVar3 = *(int *)(param_1 + 0x28);
  io::BitStream::writeBits((BitStream *)param_2,&param_4,1);
  if (param_4 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    io::BitStream::writeHighCompressedVector
              ((BitStream *)param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar3 * 0x24 + 8),
               (Vec3 *)&local_2c,0.002);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    io::BitStream::writeHighCompressedVector
              ((BitStream *)param_2,(Vec3 *)(iVar3 * 0x24 + *(int *)(param_1 + 0x4c) + 0x14),
               (Vec3 *)&local_2c,0.002);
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

