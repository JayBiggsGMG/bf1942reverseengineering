// Original: reportPerTimer
// Cleaned: reportPerTimer
// Address: 0x08379880


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Profiler::reportPerTimer() */

ref2 * dice::ref2::Profiler::reportPerTimer(void)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  Timer *pTVar9;
  Profiler *pPVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  ref2 *in_stack_00000004;
  Profiler *in_stack_00000008;
  int iStack_44054;
  int aiStack_4403c [4];
  Timer aTStack_4402c [8];
  int aiStack_44024 [10];
  uint auStack_43ffc [69620];
  Timer local_2c [12];
  float local_20;
  
  fVar5 = _DAT_0866ebd4 / (float)*(uint *)(in_stack_00000008 + 0xcc4);
  lVar11 = (longdouble)*(longlong *)(in_stack_00000008 + 8);
  if (*(int *)(in_stack_00000008 + 0xc) < 0) {
    lVar11 = _DAT_0869a9d0 + lVar11;
  }
  lVar12 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
  if (DAT_086f107c < 0) {
    lVar12 = _DAT_0869a9d0 + lVar12;
  }
  local_20 = (float)lVar12;
  iVar8 = 0xff;
  dVar2 = (double)((((float)lVar11 * _DAT_08665fa8) / local_20) * fVar5);
  formatString(in_stack_00000004,"    %-30s % 3.4f ms/f % 3.2f c/f\n","Global time",SUB84(dVar2,0),
               (int)((ulonglong)dVar2 >> 0x20),
               SUB84((double)((float)*(uint *)(in_stack_00000008 + 0x30) * fVar5),0),
               (int)((ulonglong)(double)((float)*(uint *)(in_stack_00000008 + 0x30) * fVar5) >> 0x20
                    ),PerformanceCounter::m_frequency);
  pTVar9 = aTStack_4402c;
  do {
    iVar8 = iVar8 + -1;
    Timer::Timer(pTVar9);
    pTVar9 = pTVar9 + 0x440;
  } while (iVar8 != -1);
  iStack_44054 = 0;
  iVar8 = 0;
  pPVar10 = in_stack_00000008;
  do {
    Timer::clear(aTStack_4402c + iVar8);
    if (in_stack_00000008 != (Profiler *)0xffffffc0) {
      sumTimer(in_stack_00000008,(Timer **)(in_stack_00000008 + 0x40),aTStack_4402c + iVar8,
               iStack_44054);
    }
    iVar4 = *(int *)((int)aiStack_44024 + iVar8 + 4);
    if (iVar4 != 0 || *(int *)((int)aiStack_44024 + iVar8) != 0) {
      lVar11 = (longdouble)CONCAT44(iVar4,*(int *)((int)aiStack_44024 + iVar8));
      if (iVar4 < 0) {
        lVar11 = _DAT_0869a9d0 + lVar11;
      }
      lVar13 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      lVar12 = lVar13;
      if (DAT_086f107c < 0) {
        lVar12 = _DAT_0869a9d0 + lVar13;
      }
      lVar14 = (longdouble)*(longlong *)(in_stack_00000008 + 8);
      if (*(int *)(in_stack_00000008 + 0xc) < 0) {
        lVar14 = _DAT_0869a9d0 + lVar14;
      }
      lVar16 = lVar13;
      if (DAT_086f107c < 0) {
        lVar16 = _DAT_0869a9d0 + lVar13;
      }
      iVar4 = *(int *)((int)aiStack_44024 + iVar8 + 4);
      lVar15 = (longdouble)CONCAT44(iVar4,*(undefined4 *)((int)aiStack_44024 + iVar8));
      fVar6 = ((((float)lVar11 * _DAT_08665fa8) / (float)lVar12) /
              (((float)lVar14 * _DAT_08665fa8) / (float)lVar16)) * _DAT_086644ac;
      if (iVar4 < 0) {
        lVar15 = _DAT_0869a9d0 + lVar15;
      }
      fVar7 = (float)lVar15 * _DAT_08665fa8;
      if (DAT_086f107c < 0) {
        lVar13 = _DAT_0869a9d0 + lVar13;
      }
      local_20 = (float)lVar13;
      *(undefined1 *)(*(int *)(pPVar10 + 0x440) + *(int *)(*(int *)(pPVar10 + 0x440) + -0xc)) =
           std::string::_Rep::_S_terminal;
      dVar2 = (double)fVar6;
      dVar3 = (double)((fVar7 / local_20) * fVar5);
      formatString((ref2 *)aiStack_4403c,"%-3d %-30s % 3.2f c/f % 3.4f ms/f (%2.2f%%)\n",
                   iStack_44054,*(undefined4 *)(pPVar10 + 0x440),
                   (double)((float)*(uint *)((int)auStack_43ffc + iVar8) * fVar5),SUB84(dVar3,0),
                   (int)((ulonglong)dVar3 >> 0x20),SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
      std::string::append((string *)in_stack_00000004);
      LOCK();
      piVar1 = (int *)(aiStack_4403c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(aiStack_4403c[0] + -0xc));
      }
    }
    pPVar10 = pPVar10 + 8;
    iStack_44054 = iStack_44054 + 1;
    iVar8 = iVar8 + 0x440;
  } while (iStack_44054 < 0x100);
  pTVar9 = local_2c;
  while (aTStack_4402c != pTVar9) {
    pTVar9 = pTVar9 + -0x440;
    Timer::~Timer(pTVar9);
  }
  return in_stack_00000004;
}

