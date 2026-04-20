/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::Profiler
 * Entry: 003a1e94
 * Naming: semantic
 */


/* dice::ref2::Profiler::Profiler(__bool8) */

void __thiscall dice::ref2::Profiler::Profiler(Profiler *this,Profiler param_2)

{
  Timer::Timer((Timer *)this);
  ___cxa_vec_ctor(this + 0x440,0x100,0x10,TimerInfo::TimerInfo,TimerInfo::~TimerInfo);
  *(undefined4 *)(this + 0x14c0) = 0;
  *(undefined4 *)(this + 0x14c4) = 0;
  this[0x14c8] = param_2;
  this[0x14c9] = param_2;
  this[0x14ca] = (Profiler)0x0;
  *(undefined4 *)(this + 0x14cc) = 0;
  *(undefined4 *)(this + 0x14d4) = 0;
  *(undefined4 *)(this + 0x14d8) = 0;
  *(undefined4 *)(this + 0x14dc) = 0;
  *(undefined4 *)(this + 0x1520) = 0;
  *(undefined4 *)(this + 0x1524) = 0;
  *(Profiler **)(this + 0x1528) = this + 0x1524;
  *(undefined4 *)(this + 0x1440) = 0;
  *(undefined4 *)(this + 0x1480) = 0x200;
  *(undefined4 *)(this + 0x1444) = 0;
  *(undefined4 *)(this + 0x1484) = 0x200;
  *(undefined4 *)(this + 0x1448) = 0;
  *(undefined4 *)(this + 0x1488) = 0x200;
  *(undefined4 *)(this + 0x144c) = 0;
  *(undefined4 *)(this + 0x148c) = 0x200;
  *(undefined4 *)(this + 0x1450) = 0;
  *(undefined4 *)(this + 0x1490) = 0x200;
  *(undefined4 *)(this + 0x1454) = 0;
  *(undefined4 *)(this + 0x1494) = 0x200;
  *(undefined4 *)(this + 0x1458) = 0;
  *(undefined4 *)(this + 0x1498) = 0x200;
  *(undefined4 *)(this + 0x145c) = 0;
  *(undefined4 *)(this + 0x149c) = 0x200;
  *(undefined4 *)(this + 0x1460) = 0;
  *(undefined4 *)(this + 0x14a0) = 0x200;
  *(undefined4 *)(this + 0x1464) = 0;
  *(undefined4 *)(this + 0x14a4) = 0x200;
  *(undefined4 *)(this + 0x1468) = 0;
  *(undefined4 *)(this + 0x14a8) = 0x200;
  *(undefined4 *)(this + 0x146c) = 0;
  *(undefined4 *)(this + 0x14ac) = 0x200;
  *(undefined4 *)(this + 0x1470) = 0;
  *(undefined4 *)(this + 0x14b0) = 0x200;
  *(undefined4 *)(this + 0x1474) = 0;
  *(undefined4 *)(this + 0x14b4) = 0x200;
  *(undefined4 *)(this + 0x1478) = 0;
  *(undefined4 *)(this + 0x14b8) = 0x200;
  *(undefined4 *)(this + 0x147c) = 0;
  *(undefined4 *)(this + 0x14bc) = 0x200;
  *(Profiler **)(this + 0x1440) = this;
  *(undefined4 *)(this + *(int *)(this + 0x14c0) * 4 + 0x1480) = 0x200;
  std::string::assign((string *)(this + 0x440),"GlobalTimer");
  *(int *)(this + 0x14cc) = *(int *)(this + 0x14cc) + 1;
  return;
}


