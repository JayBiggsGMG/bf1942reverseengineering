/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::getNetUpdate
 * Entry: 0007a68c
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::SpringNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack00000024;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uStack00000024 = param_4;
  uVar2 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  iVar3 = *(int *)(param_1 + 0x28);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,1,1);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  if (uStack00000024 != 0) {
    iVar3 = iVar3 * 0x24;
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
    io::BitStream::writeHighCompressedVector
              (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar3 + 8),(Vec3 *)&local_30,0.002);
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    io::BitStream::writeHighCompressedVector
              (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar3 + 0x14),(Vec3 *)&local_24,0.002);
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar3 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar3 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


