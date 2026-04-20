// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0823DD70


/* dice::ref2::world::SimpleObjectNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::setNetUpdate
          (SimpleObjectNetworkable *this,BitStream *param_1,float param_2,bool param_3,
          BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  char cVar2;
  SimpleObjectNetworkable SVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  SimpleObjectNetworkable *extraout_ECX;
  SimpleObjectNetworkable *pSVar11;
  int iVar12;
  SimpleObjectNetworkable *extraout_ECX_00;
  SimpleObjectNetworkable *extraout_EDX;
  SimpleObjectNetworkable *extraout_EDX_00;
  SimpleObjectNetworkable *pSVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  BaseLineData *pBVar16;
  longdouble lVar17;
  BitStream *pBVar18;
  BaseMatrix4 *pBVar19;
  BaseMatrix4 *pBVar20;
  BaseLineData *pBVar21;
  BaseLineData *pBVar22;
  int iVar23;
  SimpleObjectNetworkable *pSVar24;
  uint local_194;
  char local_18d;
  uint local_18c;
  uint local_180;
  undefined4 local_17c;
  undefined4 local_178;
  IObject *local_174;
  int local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  
  local_18d = param_3;
  piVar1 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  local_180 = 0;
  uVar6 = io::BitStream::getBitPosition(param_1);
  *(undefined4 *)(this + 0x30) = uVar6;
  if (this[0x1d] != (SimpleObjectNetworkable)0x0) {
    this[0x1d] = (SimpleObjectNetworkable)0x0;
    local_18d = '\x01';
  }
  iVar7 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  if (iVar7 == 3) {
    local_18d = '\x01';
  }
  if (local_18d != '\0') {
    *(undefined4 *)(this + 0x24) = 0;
  }
  iVar7 = *(int *)(this + 0x24);
  if (iVar7 == 0) {
    uVar10 = 0;
    local_194 = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x24) = 1;
  }
  else {
    if (iVar7 == 0x10) {
      *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) + 1U & 0xf;
      *(undefined4 *)(this + 0x24) = 0xf;
      iVar7 = 0xf;
    }
    uVar10 = *(uint *)(this + 0x28);
    local_194 = uVar10 + 1 & 0xf;
    *(uint *)(this + 0x28) = local_194;
    *(int *)(this + 0x24) = iVar7 + 1;
  }
  if (uVar10 != local_194) {
    puVar14 = (undefined4 *)(uVar10 * 0x90 + *(int *)(this + 0x54));
    puVar15 = (undefined4 *)(local_194 * 0x90 + *(int *)(this + 0x54));
    for (iVar7 = 0x24; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  pSVar13 = (SimpleObjectNetworkable *)(local_194 * 0x90);
  *(float *)(pSVar13 + *(int *)(this + 0x54) + 4) = param_2;
  pSVar24 = io::networkManager;
  if (io::networkManager[0x52] != (SimpleObjectNetworkable)0x0) {
    iVar7 = *(int *)(this + 0x54);
    lVar17 = (longdouble)io::System::getExactTime();
    *(float *)(pSVar13 + iVar7) = (float)lVar17;
    pSVar24 = pSVar13;
  }
  pBVar18 = (BitStream *)&local_180;
  pBVar21 = (BaseLineData *)0xb;
  io::BitStream::readBits(param_1,pBVar18,0xb);
  pBVar16 = (BaseLineData *)((param_5 - 1 & 0xfffffff0) + 0x20);
  bVar5 = (byte)local_180;
  if (param_4 == (BaseLineData *)0x0) {
    pSVar11 = extraout_EDX;
    if ((local_180 & 2) != 0) {
      iVar7 = *(int *)(this + 0x54);
      pBVar21 = (BaseLineData *)0x3a03126f;
      pBVar18 = param_1;
      pSVar24 = this;
      io::BitStream::readCompressedVector((BitStream *)&local_16c,(float)param_1);
      *(int *)(pSVar13 + iVar7 + 8) = local_16c;
      *(undefined4 *)(pSVar13 + iVar7 + 0xc) = local_168;
      *(undefined4 *)(pSVar13 + iVar7 + 0x10) = local_164;
      bVar5 = (byte)local_180;
      pSVar11 = extraout_EDX_00;
    }
    if ((bVar5 & 1) != 0) {
      iVar7 = *(int *)(this + 0x54);
      pBVar18 = param_1;
      io::BitStream::readUnitQuaternion((int)&local_16c);
      *(int *)(pSVar13 + iVar7 + 0x14) = local_16c;
      *(undefined4 *)(pSVar13 + iVar7 + 0x18) = local_168;
      *(undefined4 *)(pSVar13 + iVar7 + 0x1c) = local_164;
      *(undefined4 *)(pSVar13 + iVar7 + 0x20) = local_160;
      pBVar21 = pBVar16;
      pSVar24 = pSVar11;
    }
    cVar2 = (**(code **)(*piVar1 + 0xe0))(piVar1,pBVar18,pBVar21,pSVar24);
    if (cVar2 != '\0') {
      if ((local_180 & 4) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x40) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x44) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x48) = local_164;
      }
      if ((local_180 & 0x20) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x4c) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x50) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x54) = local_164;
      }
      if ((local_180 & 8) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 100) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x68) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x6c) = local_164;
      }
      if ((local_180 & 0x40) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x70) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x74) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x78) = local_164;
      }
      if ((local_180 & 0x100) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x58) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x5c) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x60) = local_164;
      }
      if ((local_180 & 0x200) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x7c) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x80) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x84) = local_164;
      }
      if ((char)local_180._0_1_ < '\0') {
        iVar7 = *(int *)(this + 0x54);
        uVar4 = io::BitStream::readBool(param_1);
        *(undefined1 *)(iVar7 + 0x8c + local_194 * 0x90) = uVar4;
      }
    }
  }
  else {
    pBVar22 = param_4 + (uint)*(ushort *)(param_4 + 0x400) * 2;
    pSVar11 = extraout_ECX;
    if ((local_180 & 2) != 0) {
      iVar7 = *(int *)(this + 0x54);
      pSVar24 = (SimpleObjectNetworkable *)0x3a03126f;
      pBVar18 = param_1;
      io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
      *(int *)(pSVar13 + iVar7 + 8) = local_16c;
      *(undefined4 *)(pSVar13 + iVar7 + 0xc) = local_168;
      *(undefined4 *)(pSVar13 + iVar7 + 0x10) = local_164;
      bVar5 = (byte)local_180;
      pSVar11 = extraout_ECX_00;
      pBVar21 = pBVar22;
    }
    if ((bVar5 & 1) != 0) {
      iVar7 = *(int *)(this + 0x54);
      pBVar18 = param_1;
      io::BitStream::readUnitQuaternion((int)&local_16c);
      *(int *)(pSVar13 + iVar7 + 0x14) = local_16c;
      *(undefined4 *)(pSVar13 + iVar7 + 0x18) = local_168;
      *(undefined4 *)(pSVar13 + iVar7 + 0x1c) = local_164;
      *(undefined4 *)(pSVar13 + iVar7 + 0x20) = local_160;
      pBVar21 = pBVar16;
      pSVar24 = pSVar11;
    }
    cVar2 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x60) + 0xe0))
                      (*(int **)(*(int *)(this + 0x3c) + 0x60),pBVar18,pBVar21,pSVar24);
    if (cVar2 != '\0') {
      if ((local_180 & 4) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x40) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x44) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x48) = local_164;
      }
      if ((local_180 & 0x20) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x4c) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x50) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x54) = local_164;
      }
      if ((local_180 & 8) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 100) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x68) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x6c) = local_164;
      }
      if ((local_180 & 0x40) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x70) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x74) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x78) = local_164;
      }
      if ((local_180 & 0x100) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x58) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x5c) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x60) = local_164;
      }
      if ((local_180 & 0x200) != 0) {
        iVar7 = *(int *)(this + 0x54);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,(float)param_1);
        *(int *)(pSVar13 + iVar7 + 0x7c) = local_16c;
        *(undefined4 *)(pSVar13 + iVar7 + 0x80) = local_168;
        *(undefined4 *)(pSVar13 + iVar7 + 0x84) = local_164;
      }
      if ((char)local_180._0_1_ < '\0') {
        iVar7 = *(int *)(this + 0x54);
        uVar4 = io::BitStream::readBool(param_1);
        *(undefined1 *)(iVar7 + 0x8c + local_194 * 0x90) = uVar4;
      }
    }
    *(short *)(param_4 + 0x400) = *(short *)(param_4 + 0x400) + 100;
  }
  piVar8 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                            (*(int **)(this + 0x3c),0xc4a4,0xc4a4,this);
  if ((piVar8 != (int *)0x0) && ((local_180 & 0x10) != 0)) {
    iVar7 = *(int *)(this + 0x54);
    lVar17 = (longdouble)(**(code **)(*piVar8 + 0x14))(piVar8);
    local_18c = (uint)(longlong)ROUND(lVar17);
    uVar6 = io::BitStream::readUnsigned(param_1,0,local_18c);
    *(undefined4 *)(iVar7 + 0x88 + local_194 * 0x90) = uVar6;
  }
  if ((local_180 & 0x400) != 0) {
    iVar7 = *(int *)(this + 0x54);
    uVar4 = io::BitStream::readUnsigned(param_1,2);
    *(undefined1 *)(iVar7 + 0x8d + local_194 * 0x90) = uVar4;
  }
  if (param_1[0x20] != (BitStream)0x0) {
    formatString((ref2 *)&local_16c,"error reading data",param_1,param_1);
    std::string::string((string *)local_15c,"",local_14c);
    std::string::string((string *)local_13c,"",local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)&local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
    return;
  }
  iVar7 = io::BitStream::getBitPosition(param_1);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar7 - *(int *)(this + 0x30));
  if (local_18d == '\0') {
    SVar3 = this[0x14];
    goto LAB_0823e0eb;
  }
  iVar12 = local_194 * 0x90;
  iVar9 = iVar12 + *(int *)(this + 0x54);
  local_17c = *(undefined4 *)(iVar9 + 8);
  local_178 = *(undefined4 *)(iVar9 + 0xc);
  local_174 = *(IObject **)(iVar9 + 0x10);
  pBVar20 = (BaseMatrix4 *)local_11c;
  pBVar19 = pBVar20;
  iVar7 = m_bitsReadThisFrame;
  iVar23 = m_bitsReadThisFrame;
  BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar9 + 0x14),pBVar20);
  local_ec = local_17c;
  local_e8 = local_178;
  local_e4 = local_174;
  setTransformation(local_174,(Mat4 *)pBVar19);
  cVar2 = (**(code **)(*piVar1 + 0xe0))(piVar1,pBVar20,iVar7,iVar23);
  if (cVar2 == '\0') {
    SVar3 = this[0x14];
  }
  else {
    if ((local_180 & 4) != 0) {
      (**(code **)(*piVar1 + 0x40))
                (piVar1,iVar12 + *(int *)(this + 0x54) + 0x40,local_180,local_180);
    }
    if ((local_180 & 0x20) != 0) {
      (**(code **)(*piVar1 + 0x50))
                (piVar1,iVar12 + *(int *)(this + 0x54) + 0x4c,local_180,local_180);
    }
    if ((local_180 & 8) != 0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,iVar12 + *(int *)(this + 0x54) + 100,local_180,local_180)
      ;
    }
    if ((local_180 & 0x40) != 0) {
      (**(code **)(*piVar1 + 0x54))
                (piVar1,iVar12 + *(int *)(this + 0x54) + 0x70,local_180,local_180);
    }
    if ((local_180 & 0x100) != 0) {
      (**(code **)(*piVar1 + 0x58))
                (piVar1,iVar12 + *(int *)(this + 0x54) + 0x58,local_180,local_180);
    }
    if ((local_180 & 0x200) != 0) {
      (**(code **)(*piVar1 + 0x5c))
                (piVar1,iVar12 + *(int *)(this + 0x54) + 0x7c,local_180,local_180);
    }
    if ((char)local_180._0_1_ < '\0') {
      SVar3 = this[0x14];
      if (SVar3 == (SimpleObjectNetworkable)0x0) {
        iVar7 = *(int *)(this + 0x54);
        if (*(char *)(iVar7 + 0x8c + iVar12) != '\0') {
          (**(code **)(*piVar1 + 0xd8))(piVar1,0xffffffff,iVar7,iVar7);
          goto LAB_0823e285;
        }
        (**(code **)(*piVar1 + 0xd4))(piVar1);
        SVar3 = this[0x14];
      }
    }
    else {
LAB_0823e285:
      SVar3 = this[0x14];
    }
  }
  *(undefined4 *)(this + 0x44) = 0xffffffff;
LAB_0823e0eb:
  if (((SVar3 == (SimpleObjectNetworkable)0x0) && (piVar8 != (int *)0x0)) &&
     ((local_180 & 0x10) != 0)) {
    (**(code **)(*piVar8 + 0x18))
              (piVar8,(float)*(uint *)(*(int *)(this + 0x54) + 0x88 + local_194 * 0x90),local_180,
               local_180);
  }
  if ((local_180 & 0x400) != 0) {
    *(undefined1 *)(*(int *)(this + 0x3c) + 0x102) =
         *(undefined1 *)(*(int *)(this + 0x54) + 0x8d + local_194 * 0x90);
  }
  return;
}

