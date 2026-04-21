/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::getNetUpdate
 * Entry: 00067e3c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

undefined8
dice::ref2::world::BFSoldierNetworkable::getNetUpdate
          (int param_1,BitStream *param_2,int param_3,uint param_4)

{
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar1;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  Vec3 *pVVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  uint uStack00000024;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [16];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  lVar11 = 2;
  pbVar2 = &DAT_008f5ed8;
  uVar9 = 0xe;
  uVar3 = 0;
  do {
    if ((param_4 & 1 << (uVar3 & 0x3f)) != 0) {
      uVar9 = uVar9 + *pbVar2;
    }
    if ((param_4 & 1 << (uVar3 + 1 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[1];
    }
    if ((param_4 & 1 << (uVar3 + 2 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[2];
    }
    if ((param_4 & 1 << (uVar3 + 3 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[3];
    }
    if ((param_4 & 1 << (uVar3 + 4 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[4];
    }
    if ((param_4 & 1 << (uVar3 + 5 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[5];
    }
    if ((param_4 & 1 << (uVar3 + 6 & 0x3f)) != 0) {
      uVar9 = uVar9 + pbVar2[6];
    }
    pbVar2 = pbVar2 + 7;
    uVar3 = uVar3 + 7;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uStack00000024 = param_4;
  uVar3 = io::BitStream::getAvailableBits(param_2);
  if (uVar3 < uVar9) {
    uVar1 = 0;
  }
  else {
    uVar4 = io::BitStream::getBitPosition(param_2);
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    iVar7 = *(int *)(param_1 + 0x28);
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
    uStack00000024 =
         uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
         (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
    io::BitStream::writeBits(param_2,&stack0x00000024,0xe,1);
    uVar3 = (uStack00000024 >> 0x10 & 0xff) << 8;
    uStack00000024 =
         uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 | uVar3 |
         uStack00000024 >> 0x18;
    if ((uVar3 & 0x200) == 0) {
      io::BitStream::writeBool(param_2,0);
    }
    else {
      io::BitStream::writeBool
                (param_2,*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x84));
    }
    if (param_3 == 0) {
      if ((uStack00000024 & 1) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 8),0.001);
      }
      if ((uStack00000024 & 4) != 0) {
        io::BitStream::writeUnitQuaternion
                  ((Quat *)param_2,*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x3c);
      }
      if ((uStack00000024 & 2) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x14),
                   (Vec3 *)&DAT_0098317c,0.001);
      }
      if ((uStack00000024 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x20),
                   (Vec3 *)&DAT_0098317c,0.0001);
      }
      if ((uStack00000024 & 0x400) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x2c),
                   (Vec3 *)&DAT_0098317c,0.0001);
      }
    }
    else {
      pVVar10 = (Vec3 *)(param_3 + (uint)*(ushort *)(param_3 + 0x400) * 2);
      if ((uStack00000024 & 1) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 8),pVVar10,0.001);
      }
      if ((uStack00000024 & 4) != 0) {
        io::BitStream::writeUnitQuaternion
                  ((Quat *)param_2,*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x3c);
      }
      if ((uStack00000024 & 2) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x14),pVVar10 + 0xc,
                   0.001);
      }
      if ((uStack00000024 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x20),pVVar10 + 0x18,
                   0.0001);
      }
      if ((uStack00000024 & 0x400) != 0) {
        io::BitStream::writeCompressedVector
                  (param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x2c),pVVar10 + 0x24,
                   0.0001);
      }
      *(short *)(param_3 + 0x400) = *(short *)(param_3 + 0x400) + 0x48;
    }
    dVar12 = (double)_fabs((double)*(float *)(iVar5 + 0x1c8));
    dVar13 = (double)(float)dVar12;
    dVar12 = (double)_fabs((double)*(float *)(iVar5 + 0x1c4));
    dVar12 = (double)(float)dVar12;
    if (dVar12 < dVar13) {
      dVar12 = dVar13;
    }
    if ((uStack00000024 & 8) != 0) {
      io::BitStream::writeSignedFloat
                (*(float *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x6c),(int)param_2,
                 (float)dVar12);
    }
    dVar12 = (double)_fabs((double)*(float *)(iVar5 + 0x1d0));
    dVar13 = (double)(float)dVar12;
    dVar12 = (double)_fabs((double)*(float *)(iVar5 + 0x1cc));
    dVar12 = (double)(float)dVar12;
    if (dVar12 < dVar13) {
      dVar12 = dVar13;
    }
    if ((uStack00000024 & 0x10) != 0) {
      io::BitStream::writeSignedFloat
                (*(float *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x68),(int)param_2,
                 (float)dVar12);
    }
    if (((uStack00000024 & 0x20) != 0) || ((uStack00000024 & 0x40) != 0)) {
      iVar5 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
      if (iVar5 == 0) {
        std::string::string(asStack_f0,"");
        std::string::string(asStack_e4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_f0,0,asStack_e4);
        formatString((char *)asStack_d8,"No animstatemachine found");
        std::operator<<(auStack_a8,asStack_d8);
        std::string::~string(asStack_d8);
        Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_e4);
        std::string::~string(asStack_f0);
      }
      uVar3 = *(int *)(iVar5 + 0x14) - 1;
      if ((uStack00000024 & 0x20) != 0) {
        io::BitStream::writeUnsigned
                  (param_2,*(uint *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x70),0,uVar3);
      }
      if ((uStack00000024 & 0x40) != 0) {
        io::BitStream::writeUnsigned
                  (param_2,*(uint *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x74),0,uVar3);
      }
    }
    if ((uStack00000024 & 0x1000) != 0) {
      io::BitStream::writeBits(param_2,*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x38,0x10,1);
    }
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x20))
                              (*(int **)(param_1 + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
    if ((piVar6 != (int *)0x0) && ((uStack00000024 & 0x80) != 0)) {
      (**(code **)(*piVar6 + 0x14))();
      uVar3 = FUN_007a4420();
      io::BitStream::writeUnsigned
                (param_2,*(uint *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x78),0,uVar3);
    }
    if ((uStack00000024 & 0x100) != 0) {
      iVar8 = iVar7 * 0x88;
      iVar5 = *(int *)(param_1 + 0x4c) + iVar8;
      *(uint *)(iVar5 + 0x7c) =
           (uint)*(byte *)(iVar5 + 0x7f) << 0x18 | (uint)*(byte *)(iVar5 + 0x7e) << 0x10 |
           (uint)*(byte *)(iVar5 + 0x7d) << 8 | (uint)*(byte *)(iVar5 + 0x7c);
      io::BitStream::writeBits(param_2,*(int *)(param_1 + 0x4c) + iVar8 + 0x7c,0x20,1);
      iVar8 = *(int *)(param_1 + 0x4c) + iVar8;
      *(uint *)(iVar8 + 0x7c) =
           (uint)*(byte *)(iVar8 + 0x7f) << 0x18 | (uint)*(byte *)(iVar8 + 0x7e) << 0x10 |
           (uint)*(byte *)(iVar8 + 0x7d) << 8 | (uint)*(byte *)(iVar8 + 0x7c);
    }
    if ((uStack00000024 & 0x800) != 0) {
      io::BitStream::writeUnsigned
                ((uint)param_2,(uint)*(ushort *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x82));
    }
    if ((uStack00000024 & 0x2000) != 0) {
      io::BitStream::writeBool
                (param_2,*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar7 * 0x88 + 0x85));
    }
    if (param_2[0x20] == (BitStream)0x0) {
      iVar7 = io::BitStream::getBitPosition(param_2);
      m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar7 - *(int *)(param_1 + 0x30));
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(param_2 + 0x24) = 0;
      uVar1 = 0;
      param_2[0x20] = (BitStream)0x0;
    }
  }
  return uVar1;
}


