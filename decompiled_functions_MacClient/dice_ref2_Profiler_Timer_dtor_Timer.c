/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::Timer::~Timer
 * Entry: 003a1d48
 * Naming: semantic
 */


/* dice::ref2::Profiler::Timer::~Timer() */

void __thiscall dice::ref2::Profiler::Timer::~Timer(Timer *this)

{
  SimpleLineGraphD3D *this_00;
  Timer *this_01;
  uint uVar1;
  
  this_00 = *(SimpleLineGraphD3D **)(this + 0x38);
  if (this_00 != (SimpleLineGraphD3D *)0x0) {
    rend::SimpleLineGraphD3D::~SimpleLineGraphD3D(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x38) = 0;
  }
  uVar1 = 0;
  do {
    this_01 = *(Timer **)(this + 0x40);
    if (this_01 != (Timer *)0x0) {
      ~Timer(this_01);
      operator_delete(this_01);
    }
    uVar1 = uVar1 + 1;
    this = this + 4;
  } while (uVar1 < 0x100);
  return;
}


