// Original: ~Timer
// Cleaned: Timer
// Address: 0x08376740


/* dice::ref2::Profiler::Timer::~Timer() */

void __thiscall dice::ref2::Profiler::Timer::~Timer(Timer *this)

{
  Timer *this_00;
  uint uVar1;
  
  uVar1 = 0;
  do {
    this_00 = *(Timer **)(this + uVar1 * 4 + 0x40);
    if (this_00 != (Timer *)0x0) {
      ~Timer(this_00);
      operator_delete(this_00);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x100);
  return;
}

