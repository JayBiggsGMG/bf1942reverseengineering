/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::getNetUpdate
 * Entry: 00077be0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::SimpleObjectNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,int param_3,uint param_4)

{
  BitStream BVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar7;
  int *piVar4;
  uint uVar5;
  int iVar6;
  Vec3 *pVVar8;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar3 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar6 = *(int *)(param_1 + 0x28);
  io::BitStream::getBitPosition(param_2);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,0xb,1);
  uVar5 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  if (param_3 == 0) {
    uVar2 = uStack00000024 & 0x2000000;
    uStack00000024 = uVar5;
    if (uVar2 != 0) {
      io::BitStream::writeCompressedVector
                (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 8),0.0005);
    }
    if ((uStack00000024 & 1) != 0) {
      io::BitStream::writeUnitQuaternion
                ((Quat *)param_2,*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x14);
    }
    cVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3c) + 0x60) + 0xe0))();
    if (cVar7 != '\0') {
      if ((uStack00000024 & 4) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x40),
                   (Vec3 *)&DAT_00983c48,0.001);
      }
      if ((uStack00000024 & 0x20) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x4c),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 8) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 100),
                   (Vec3 *)&DAT_00983c48,0.001);
      }
      if ((uStack00000024 & 0x40) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x70),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x100) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x58),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x7c),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x80) != 0) {
        io::BitStream::writeBool
                  (param_2,*(undefined1 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x8c));
      }
    }
  }
  else {
    uVar2 = uStack00000024 & 0x2000000;
    pVVar8 = (Vec3 *)(param_3 + (uint)*(ushort *)(param_3 + 0x400) * 2);
    uStack00000024 = uVar5;
    if (uVar2 != 0) {
      io::BitStream::writeCompressedVector
                (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 8),pVVar8,0.0005);
    }
    if ((uStack00000024 & 1) != 0) {
      io::BitStream::writeUnitQuaternion
                ((Quat *)param_2,*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x14);
    }
    cVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3c) + 0x60) + 0xe0))();
    if (cVar7 != '\0') {
      if ((uStack00000024 & 4) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x40),pVVar8 + 0xc,
                   0.001);
      }
      if ((uStack00000024 & 0x20) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x4c),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 8) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 100),pVVar8 + 0x24,
                   0.001);
      }
      if ((uStack00000024 & 0x40) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x70),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x100) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x58),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x7c),
                   (Vec3 *)&DAT_00983c48,0.0001);
      }
      if ((uStack00000024 & 0x80) != 0) {
        io::BitStream::writeBool
                  (param_2,*(undefined1 *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x8c));
      }
    }
    *(short *)(param_3 + 0x400) = *(short *)(param_3 + 0x400) + 100;
  }
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x20))
                            (*(int **)(param_1 + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
  if ((piVar4 != (int *)0x0) && ((uStack00000024 & 0x10) != 0)) {
    (**(code **)(*piVar4 + 0x14))();
    uVar5 = FUN_007a4420();
    io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x88),0,uVar5);
  }
  if ((uStack00000024 & 0x400) != 0) {
    io::BitStream::writeUnsigned
              ((uint)param_2,(uint)*(byte *)(*(int *)(param_1 + 0x54) + iVar6 * 0x90 + 0x8d));
  }
  io::BitStream::getBitPosition(param_2);
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar6 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar6 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


