/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::getNetUpdate
 * Entry: 00073db4
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::ProjectileNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar4 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  iVar5 = *(int *)(param_1 + 0x28);
  uStack00000024 = uStack00000024 & *(uint *)(param_1 + 0x50);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,8,1);
  uVar3 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar2 = uStack00000024 & 0x2000000;
  uStack00000024 = uVar3;
  if (uVar2 != 0) {
    io::BitStream::writeCompressedVector
              (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 4),0.01);
  }
  if ((uStack00000024 & 1) != 0) {
    io::BitStream::writeUnitQuaternion
              ((Quat *)param_2,*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x10);
  }
  if ((uStack00000024 & 4) != 0) {
    io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x20));
  }
  if ((uStack00000024 & 8) != 0) {
    io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x21));
  }
  if ((uStack00000024 & 0x10) != 0) {
    io::BitStream::writeCompressedVector
              (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x24),0.01);
  }
  if ((uStack00000024 & 0x20) != 0) {
    io::BitStream::writeUnsigned
              ((uint)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x3c));
  }
  if ((uStack00000024 & 0x40) != 0) {
    io::BitStream::writeUnsigned
              ((uint)param_2,*(int *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x40));
  }
  if ((uStack00000024 & 0x80) != 0) {
    io::BitStream::writeUnsigned
              ((uint)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x4c) + iVar5 * 0x48 + 0x44));
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar5 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


