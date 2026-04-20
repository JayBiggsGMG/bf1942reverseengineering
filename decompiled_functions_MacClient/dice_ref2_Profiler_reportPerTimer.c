/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::reportPerTimer
 * Entry: 003a4748
 * Naming: semantic
 */


/* dice::ref2::Profiler::reportPerTimer() */

void dice::ref2::Profiler::reportPerTimer(void)

{
  int iVar1;
  int iVar2;
  Profiler *this;
  undefined4 uVar3;
  undefined4 uVar4;
  string *psVar5;
  longlong in_r4;
  ulonglong uVar6;
  longlong lVar7;
  Timer *this_00;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  Timer aTStack_44090 [278528];
  string asStack_90 [16];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  
  psVar5 = (string *)FUN_007a44c4();
  this = (Profiler *)in_r4;
  uStack_7c = *(undefined4 *)(this + 0x14c4);
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  dVar14 = (double)(1.0 / (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503599627370496.0));
  dVar10 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
  dVar11 = (double)FUN_007a4988(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  dVar10 = (double)(float)(dVar14 * (double)(float)((double)(float)(dVar11 * 1000.0) / dVar10));
  uStack_74 = *(undefined4 *)(this + 0x30);
  dVar11 = (double)(float)((double)(float)((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0
                                          ) * dVar14);
  formatString((char *)psVar5,"    %-30s % 3.4f ms/f % 3.2f c/f\n","Global time",
               (ulonglong)dVar10 >> 0x20,(ulonglong)dVar10 & 0xffffffff,(ulonglong)dVar11 >> 0x20,
               (ulonglong)dVar11 & 0xffffffff);
  ___cxa_vec_ctor(aTStack_44090,0x100,0x440,Timer::Timer,Timer::~Timer);
  dVar10 = 1000.0;
  dVar11 = 4503599627370496.0;
  this_00 = aTStack_44090;
  lVar8 = in_r4 + 0x440;
  lVar7 = 0;
  lVar9 = in_r4;
  do {
    Timer::clear(this_00);
    if (in_r4 != -0x40) {
      sumTimer(this,(Timer **)(this + 0x40),this_00,(int)lVar7);
    }
    uVar4 = DAT_00a5e3e4;
    uVar3 = PerformanceCounter::m_frequency;
    iVar1 = *(int *)(this_00 + 8);
    iVar2 = *(int *)(this_00 + 0xc);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      FUN_007a4988(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
      dVar12 = (double)FUN_007a4988(uVar3,uVar4);
      dVar13 = (double)FUN_007a4988(iVar1,iVar2);
      if (((ulonglong)*(byte *)lVar8 << 0x20) >> 0x27 == 0) {
        uVar6 = lVar8 + 1;
      }
      else {
        uVar6 = (ulonglong)*(uint *)((int)lVar9 + 0x448);
      }
      uStack_7c = *(undefined4 *)(this_00 + 0x30);
      dVar12 = (double)(float)(dVar14 * (double)(float)((double)(float)(dVar10 * dVar13) / dVar12));
      dVar13 = (double)(float)(dVar14 * (double)(float)((double)CONCAT44(local_80,uStack_7c) -
                                                       dVar11));
      formatString((char *)asStack_90,"%-3d %-30s % 3.2f c/f % 3.4f ms/f (%2.2f%%)\n",lVar7,uVar6,
                   (ulonglong)dVar13 >> 0x20,(ulonglong)dVar13 & 0xffffffff,
                   (ulonglong)dVar12 >> 0x20,(ulonglong)dVar12 & 0xffffffff);
      std::string::append(psVar5);
      std::string::~string(asStack_90);
    }
    lVar7 = lVar7 + 1;
    this_00 = this_00 + 0x440;
    lVar8 = lVar8 + 0x10;
    lVar9 = lVar9 + 0x10;
  } while ((int)lVar7 < 0x100);
  ___cxa_vec_cleanup(aTStack_44090,0x100,0x440,Timer::~Timer);
  FUN_007a4510();
  return;
}


