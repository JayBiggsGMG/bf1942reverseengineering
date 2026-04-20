// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0823D7E0


/* dice::ref2::world::SimpleObjectNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool __thiscall
dice::ref2::world::SimpleObjectNetworkable::getNetUpdate
          (SimpleObjectNetworkable *this,BitStream *param_1,BaseLineData *param_2,uint param_3,
          int param_4,bool param_5)

{
  Vec3 *pVVar1;
  BitStream BVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  longdouble lVar9;
  uint local_24;
  
  bVar3 = param_5;
  uVar5 = io::BitStream::getBitPosition(param_1);
  *(undefined4 *)(this + 0x30) = uVar5;
  iVar7 = *(int *)(this + 0x28);
  io::BitStream::getBitPosition(param_1);
  io::BitStream::writeBits(param_1,&param_3,0xb);
  iVar8 = (bVar3 - 1 & 0xfffffff0) + 0x20;
  if (param_2 == (BaseLineData *)0x0) {
    if ((param_3 & 2) != 0) {
      io::BitStream::writeCompressedVector
                (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 8),0.0005);
    }
    if ((param_3 & 1) != 0) {
      io::BitStream::writeUnitQuaternion
                (param_1,(Quat *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x14),iVar8);
    }
    cVar4 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x60) + 0xe0))
                      (*(int **)(*(int *)(this + 0x3c) + 0x60));
    if (cVar4 != '\0') {
      if ((param_3 & 4) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x40),(Vec3 *)nullVec,
                   0.001);
      }
      if ((param_3 & 0x20) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x4c),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 8) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 100),(Vec3 *)nullVec,
                   0.001);
      }
      if ((param_3 & 0x40) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x70),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 0x100) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x58),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x7c),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((char)param_3 < '\0') {
        io::BitStream::writeBool(param_1,*(bool *)(*(int *)(this + 0x54) + 0x8c + iVar7 * 0x90));
      }
    }
  }
  else {
    pVVar1 = (Vec3 *)(param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2);
    if ((param_3 & 2) != 0) {
      io::BitStream::writeCompressedVector
                (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 8),pVVar1,0.0005);
    }
    if ((param_3 & 1) != 0) {
      io::BitStream::writeUnitQuaternion
                (param_1,(Quat *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x14),iVar8);
    }
    cVar4 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x60) + 0xe0))
                      (*(int **)(*(int *)(this + 0x3c) + 0x60));
    if (cVar4 != '\0') {
      if ((param_3 & 4) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x40),pVVar1 + 0xc,0.001)
        ;
      }
      if ((param_3 & 0x20) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x4c),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 8) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 100),pVVar1 + 0x24,0.001)
        ;
      }
      if ((param_3 & 0x40) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x70),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 0x100) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x58),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((param_3 & 0x200) != 0) {
        io::BitStream::writeCompressedVector
                  (param_1,(Vec3 *)(iVar7 * 0x90 + *(int *)(this + 0x54) + 0x7c),(Vec3 *)nullVec,
                   0.0001);
      }
      if ((char)param_3 < '\0') {
        io::BitStream::writeBool(param_1,*(bool *)(*(int *)(this + 0x54) + 0x8c + iVar7 * 0x90));
      }
    }
    *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 100;
  }
  piVar6 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                            (*(int **)(this + 0x3c),0xc4a4,0xc4a4,this);
  if ((piVar6 != (int *)0x0) && ((param_3 & 0x10) != 0)) {
    lVar9 = (longdouble)(**(code **)(*piVar6 + 0x14))(piVar6);
    local_24 = (uint)(longlong)ROUND(lVar9);
    io::BitStream::writeUnsigned
              (param_1,*(uint *)(*(int *)(this + 0x54) + 0x88 + iVar7 * 0x90),0,local_24);
  }
  if ((param_3 & 0x400) != 0) {
    io::BitStream::writeUnsigned
              (param_1,(uint)*(byte *)(*(int *)(this + 0x54) + 0x8d + iVar7 * 0x90),2);
  }
  io::BitStream::getBitPosition(param_1);
  BVar2 = param_1[0x20];
  if (BVar2 == (BitStream)0x0) {
    iVar7 = io::BitStream::getBitPosition(param_1);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar7 - *(int *)(this + 0x30));
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar2 == (BitStream)0x0;
}

