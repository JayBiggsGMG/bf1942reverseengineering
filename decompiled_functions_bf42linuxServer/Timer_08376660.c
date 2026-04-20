// Original: Timer
// Cleaned: Timer
// Address: 0x08376660


/* dice::ref2::Profiler::Timer::Timer() */

void __thiscall dice::ref2::Profiler::Timer::Timer(Timer *this)

{
  uint uVar1;
  
  uVar1 = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0x4876e800;
  *(undefined4 *)(this + 0x14) = 0x17;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0x41200000;
  do {
    *(undefined4 *)(this + uVar1 * 4 + 0x40) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x100);
  return;
}

