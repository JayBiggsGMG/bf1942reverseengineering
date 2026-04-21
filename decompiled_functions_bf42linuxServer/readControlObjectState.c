// Original: readControlObjectState
// Cleaned: readControlObjectState
// Address: 0x08149910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GhostManager::readControlObjectState(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::GhostManager::readControlObjectState(GhostManager *this,BitStream *param_1)

{
  GhostManager GVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  ostream *poVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  BitStream *this_00;
  GhostManager *pGVar11;
  allocator *paVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  allocator *paVar16;
  undefined4 uVar17;
  undefined1 local_18f;
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [240];
  BitStream local_2c [28];
  
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0xc);
  iVar4 = ref2::io::BitStream::getBitPosition(param_1);
  this_00 = local_2c;
  uVar5 = ref2::io::BitStream::readSigned(param_1,0x20);
  GVar1 = (GhostManager)ref2::io::BitStream::readBool(param_1);
  this[0x128] = GVar1;
  ref2::io::BitStream::resetCompressionVector(param_1);
  ref2::io::BitStream::readCompressedVector(this_00,(float)param_1);
  ref2::io::BitStream::setCompressionVector(param_1,(Vec3 *)this_00);
  uVar6 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  if (param_1[0x20] != (BitStream)0x0) goto LAB_08149a2f;
  local_18f = 1;
  uVar7 = uVar6;
  if (((ref2::world::FreeCamera::m_enableFreeCamera == '\0') &&
      (uVar7 = *(uint *)(this + 0xfc), uVar7 != 0)) && (*(char *)(uVar7 + 0x79) == '\0')) {
    piVar9 = (int *)(uVar7 + 0x74);
    uVar7 = 0;
    if (*piVar9 != 0) {
      this_00 = (BitStream *)CONCAT22((short)((uint)this_00 >> 0x10),(short)uVar6);
      uVar7 = *(uint *)(*piVar9 + 0x68);
      if (*(short *)(uVar7 + 4) == (short)uVar6) {
        local_18f = 0;
      }
    }
  }
  paVar12 = (allocator *)(uVar6 & 0xffff);
  iVar8 = (**(code **)(*ref2::io::networkManager + 0x28))
                    (ref2::io::networkManager,paVar12,uVar7,uVar7);
  if (iVar8 == 0) {
    ref2::formatString((ref2 *)local_17c,"Control object not found!!! id %d",paVar12,extraout_ECX);
    std::string::string((string *)local_16c,"",(allocator *)local_15c);
    std::string::string((string *)local_14c,"",local_13c);
    ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_16c);
    std::operator<<(local_11c,(string *)local_17c);
    pGVar11 = (GhostManager *)0xffffffff;
    ref2::Debug::~Debug(local_12c);
    LOCK();
    piVar9 = (int *)(local_14c[0] + -4);
    iVar8 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_16c[0] + -4);
    iVar8 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_17c[0] + -4);
    iVar8 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
  }
  else {
    cVar2 = ref2::io::BitStream::readBool(param_1);
    if (cVar2 == '\0') {
      uVar14 = ref2::io::BitStream::readUnsigned(param_1,3);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (param_1[0x20] != (BitStream)0x0) goto LAB_08149a2f;
      if (7 < (uint)uVar14) {
        std::string::string((string *)local_17c,"",(allocator *)local_16c);
        paVar16 = (allocator *)local_14c;
        puVar15 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar16);
        paVar12 = local_13c;
        ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_17c,puVar15,paVar16,
                           uVar17);
        std::operator<<(local_11c,"Invalid server baseLineIndex");
        ref2::Debug::~Debug(local_12c);
        LOCK();
        piVar9 = (int *)(local_15c[0] + -4);
        iVar8 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar9 = (int *)(local_17c[0] + -4);
        iVar8 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
      }
      (**(code **)(*ref2::io::networkManager + 0x3c))
                (ref2::io::networkManager,param_1,uVar6 & 0xffff,
                 (float)((longdouble)_DAT_0866e4e0 * (longdouble)*(double *)(this + 0x84)),local_18f
                 ,1,paVar12,paVar12);
      cVar2 = (**(code **)(*ref2::io::networkManager + 0x40))
                        (ref2::io::networkManager,*(int *)(this + 0xf0) + (uint)uVar14 * 0x402,
                         uVar6 & 0xffff);
      pGVar11 = this;
      if (cVar2 == '\0') {
        uVar5 = extraout_EDX;
        std::string::string((string *)local_17c,"",(allocator *)local_16c);
        paVar12 = (allocator *)local_14c;
        puVar15 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar12);
        ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_17c,puVar15,paVar12,
                           uVar5);
        std::operator<<(local_11c,"Failed to get baseLine");
        ref2::Debug::~Debug(local_12c);
        LOCK();
        piVar9 = (int *)(local_15c[0] + -4);
        iVar4 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar9 = (int *)(local_17c[0] + -4);
        iVar4 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (0 < iVar4) {
          return 0;
        }
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        return 0;
      }
    }
    else {
      iVar8 = ref2::io::BitStream::readUnsigned(param_1,3);
      if (param_1[0x20] != (BitStream)0x0) goto LAB_08149a2f;
      pGVar11 = (GhostManager *)*ref2::io::networkManager;
      (**(code **)(pGVar11 + 0x54))
                (ref2::io::networkManager,param_1,paVar12,*(int *)(this + 0xf0) + iVar8 * 0x402,
                 (float)((longdouble)_DAT_0866e4e0 * (longdouble)*(double *)(this + 0x84)),local_18f
                 ,1,this_00);
    }
    if (param_1[0x20] != (BitStream)0x0) {
LAB_08149a2f:
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      return 0;
    }
  }
  piVar9 = (int *)(**(code **)(*game + 8))(game,IID_IGameClient,pGVar11,pGVar11);
  if ((piVar9 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar9 + 0xa0))
                        (piVar9,param_1,uVar6 & 0xffff,uVar5,*(undefined4 *)(this + 0x8c),
                         1.0 / g_simulationFps,piVar9,piVar9), cVar2 == '\0')) {
    return 0;
  }
  uVar14 = ref2::io::BitStream::getBitPosition(param_1);
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar13 = (int)uVar14 - iVar4;
  if (uVar13 != uVar3) {
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    paVar12 = (allocator *)local_14c;
    puVar15 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar12);
    ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_17c,puVar15,paVar12,uVar5);
    poVar10 = std::operator<<(local_11c,"Size differs bits read ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar13);
    poVar10 = std::operator<<(poVar10," indicated size ");
    std::ostream::operator<<(poVar10,uVar3);
    ref2::Debug::~Debug(local_12c);
    LOCK();
    piVar9 = (int *)(local_15c[0] + -4);
    iVar4 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_17c[0] + -4);
    iVar4 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
  }
  return 1;
}

