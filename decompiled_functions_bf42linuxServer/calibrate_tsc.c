// Original: calibrate_tsc
// Cleaned: calibrate::tsc
// Address: 0x0841EF70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::calibrate_tsc(dice::ref2::io::TSC_sample&) */

void dice::ref2::io::calibrate_tsc(TSC_sample *param_1)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  uint local_174;
  int local_170;
  timeval local_16c;
  uint local_164;
  int local_160;
  timeval local_15c;
  timespec local_154 [3];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  local_154[0].tv_sec = 0;
  local_154[0].tv_nsec = 200000000;
  gettimeofday(&local_15c,(__timezone_ptr_t)0x0);
  get_rdtsc((ulonglong *)&local_164);
  nanosleep(local_154,(timespec *)0x0);
  gettimeofday(&local_16c,(__timezone_ptr_t)0x0);
  get_rdtsc((ulonglong *)&local_174);
  dVar3 = _DAT_086a2d40;
  dVar2 = (double)local_15c.tv_usec / _DAT_086a2d40;
  iVar4 = (local_170 - local_160) - (uint)(local_174 < local_164);
  *(uint *)param_1 = local_174 - local_164;
  *(int *)(param_1 + 4) = iVar4;
  *(double *)(param_1 + 8) =
       ((double)local_16c.tv_sec + (double)local_16c.tv_usec / dVar3) -
       ((double)local_15c.tv_sec + dVar2);
  if (iVar4 == 0 && local_174 - local_164 == 0) {
    std::string::string((string *)local_10c,"",local_11c);
    paVar6 = local_13c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar6);
    Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar5,paVar6,param_1);
    std::operator<<(local_ec,"Your CPU is reporting bogus TSC values.");
    Debug::~Debug(local_fc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
  }
  return;
}

