/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::Timer::clear
 * Entry: 003a1ddc
 * Naming: semantic
 */


/* dice::ref2::Profiler::Timer::clear() */

void __thiscall dice::ref2::Profiler::Timer::clear(Timer *this)

{
  uint uVar1;
  
  uVar1 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x14) = 0x4876e800;
  *(undefined4 *)(this + 0x10) = 0x17;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  do {
    if (*(Timer **)(this + 0x40) != (Timer *)0x0) {
      clear(*(Timer **)(this + 0x40));
    }
    uVar1 = uVar1 + 1;
    this = this + 4;
  } while (uVar1 < 0x100);
  return;
}


