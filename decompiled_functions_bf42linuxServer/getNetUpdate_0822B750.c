// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0822B750


/* dice::ref2::world::BFSoldierNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

undefined4 __thiscall
dice::ref2::world::BFSoldierNetworkable::getNetUpdate
          (BFSoldierNetworkable *this,BitStream *param_1,BaseLineData *param_2,uint param_3,
          int param_4,bool param_5)

{
  Vec3 *pVVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  BitStream *pBVar9;
  uint uVar10;
  longdouble lVar11;
  undefined1 uVar12;
  float local_190;
  uint local_17c;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  bVar3 = param_5;
  iVar7 = 0;
  uVar10 = 0xe;
  do {
    if ((1 << ((byte)iVar7 & 0x1f) & param_3) != 0) {
      uVar10 = uVar10 + (byte)(&getNetUpdate(dice::ref2::io::BitStream&,dice::ref2::io::BaseLineData*,unsigned_int,int,bool)
                                ::sizeTable)[iVar7];
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0xe);
  uVar4 = io::BitStream::getAvailableBits(param_1);
  uVar8 = 0;
  if (uVar10 <= uVar4) {
    uVar8 = io::BitStream::getBitPosition(param_1);
    *(undefined4 *)(this + 0x30) = uVar8;
    iVar7 = *(int *)(this + 0x28);
    iVar6 = *(int *)(*(int *)(this + 0x3c) + 0x4c);
    io::BitStream::writeBits(param_1,&param_3,0xe);
    if ((param_3 & 0x200) == 0) {
      uVar12 = false;
    }
    else {
      uVar12 = *(undefined1 *)(*(int *)(this + 0x4c) + 0x84 + iVar7 * 0x88);
    }
    io::BitStream::writeBool(param_1,(bool)uVar12);
    pBVar9 = (BitStream *)((bVar3 - 1 & 0xfffffff0) + 0x20);
    if (param_2 == (BaseLineData *)0x0) {
      if ((param_3 & 1) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 8 + iVar7 * 0x88),0.001);
      }
      if ((param_3 & 4) != 0) {
        io::BitStream::writeUnitQuaternion
                  (param_1,(Quat *)(*(int *)(this + 0x4c) + 0x3c + iVar7 * 0x88),(int)pBVar9);
      }
      if ((param_3 & 2) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x14 + iVar7 * 0x88),(Vec3 *)nullVec,
                   0.001);
      }
      if ((param_3 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x20 + iVar7 * 0x88),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 0x400) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x2c + iVar7 * 0x88),(Vec3 *)nullVec,
                   0.0001);
      }
    }
    else {
      pVVar1 = (Vec3 *)(param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2);
      if ((param_3 & 1) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 8 + iVar7 * 0x88),pVVar1,0.001);
      }
      if ((param_3 & 4) != 0) {
        io::BitStream::writeUnitQuaternion
                  (param_1,(Quat *)(*(int *)(this + 0x4c) + 0x3c + iVar7 * 0x88),(int)pBVar9);
      }
      if ((param_3 & 2) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x14 + iVar7 * 0x88),pVVar1 + 0xc,0.001)
        ;
      }
      if ((param_3 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x20 + iVar7 * 0x88),pVVar1 + 0x18,
                   0.0001);
      }
      if ((param_3 & 0x400) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(*(int *)(this + 0x4c) + 0x2c + iVar7 * 0x88),pVVar1 + 0x24,
                   0.0001);
      }
      *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 0x48;
    }
    local_190 = ABS(*(float *)(iVar6 + 0x184));
    if (local_190 < ABS(*(float *)(iVar6 + 0x188))) {
      local_190 = ABS(*(float *)(iVar6 + 0x188));
    }
    if ((param_3 & 8) != 0) {
      io::BitStream::writeSignedFloat
                (param_1,*(float *)(*(int *)(this + 0x4c) + 0x6c + iVar7 * 0x88),0x10,local_190);
    }
    local_190 = ABS(*(float *)(iVar6 + 0x18c));
    if (local_190 < ABS(*(float *)(iVar6 + 400))) {
      local_190 = ABS(*(float *)(iVar6 + 400));
    }
    if ((param_3 & 0x10) != 0) {
      io::BitStream::writeSignedFloat
                (param_1,*(float *)(*(int *)(this + 0x4c) + 0x68 + iVar7 * 0x88),0x10,local_190);
      pBVar9 = param_1;
    }
    if ((param_3 & 0x60) != 0) {
      iVar6 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
      if (iVar6 == 0) {
        formatString((ref2 *)local_2c,"No animstatemachine found",extraout_ECX,extraout_ECX);
        std::string::string((string *)local_12c,"",local_13c);
        std::string::string((string *)local_14c,"",local_15c);
        Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
        std::operator<<(local_10c,(string *)local_2c);
        Debug::~Debug(local_11c);
        LOCK();
        piVar5 = (int *)(local_14c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar5 = (int *)(local_12c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar5 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
      pBVar9 = (BitStream *)((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2) - 1);
      if ((param_3 & 0x20) != 0) {
        io::BitStream::writeUnsigned
                  (param_1,*(uint *)(*(int *)(this + 0x4c) + 0x70 + iVar7 * 0x88),0,(uint)pBVar9);
      }
      if ((param_3 & 0x40) != 0) {
        io::BitStream::writeUnsigned
                  (param_1,*(uint *)(*(int *)(this + 0x4c) + 0x74 + iVar7 * 0x88),0,(uint)pBVar9);
      }
    }
    if ((param_3 & 0x1000) != 0) {
      io::BitStream::writeBits(param_1,(void *)(*(int *)(this + 0x4c) + 0x38 + iVar7 * 0x88),0x10);
    }
    piVar5 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                              (*(int **)(this + 0x3c),0xc4a4,0xc4a4,pBVar9);
    if ((piVar5 != (int *)0x0) && ((char)param_3 < '\0')) {
      lVar11 = (longdouble)(**(code **)(*piVar5 + 0x14))(piVar5);
      local_17c = (uint)(longlong)ROUND(lVar11);
      io::BitStream::writeUnsigned
                (param_1,*(uint *)(*(int *)(this + 0x4c) + 0x78 + iVar7 * 0x88),0,local_17c);
    }
    if ((param_3 & 0x100) != 0) {
      io::BitStream::writeBits(param_1,(void *)(*(int *)(this + 0x4c) + 0x7c + iVar7 * 0x88),0x20);
    }
    if ((param_3 & 0x800) != 0) {
      io::BitStream::writeUnsigned
                (param_1,(uint)*(ushort *)(*(int *)(this + 0x4c) + 0x82 + iVar7 * 0x88),0xf);
    }
    if ((param_3 & 0x2000) != 0) {
      io::BitStream::writeBool(param_1,*(bool *)(*(int *)(this + 0x4c) + 0x85 + iVar7 * 0x88));
    }
    if (param_1[0x20] == (BitStream)0x0) {
      iVar7 = io::BitStream::getBitPosition(param_1);
      uVar8 = 1;
      m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar7 - *(int *)(this + 0x30));
    }
    else {
      uVar8 = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
    }
  }
  return uVar8;
}

