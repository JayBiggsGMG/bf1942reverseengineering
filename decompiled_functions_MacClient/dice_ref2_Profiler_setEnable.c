/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::setEnable
 * Entry: 003a26e4
 * Naming: semantic
 */


/* dice::ref2::Profiler::setEnable(__bool8) */

void __thiscall dice::ref2::Profiler::setEnable(Profiler *this,Profiler param_2)

{
  this[0x14c9] = param_2;
  if (param_2 == (Profiler)0x0) {
    *(undefined4 *)(this + 0x14c0) = 0;
    *(undefined4 *)(this + 0x1480) = 0x200;
    *(undefined4 *)(this + 0x1484) = 0x200;
    *(undefined4 *)(this + 0x1488) = 0x200;
    *(undefined4 *)(this + 0x148c) = 0x200;
    *(undefined4 *)(this + 0x1490) = 0x200;
    *(undefined4 *)(this + 0x1494) = 0x200;
    *(undefined4 *)(this + 0x1498) = 0x200;
    *(undefined4 *)(this + 0x149c) = 0x200;
    *(undefined4 *)(this + 0x14a0) = 0x200;
    *(undefined4 *)(this + 0x14a4) = 0x200;
    *(undefined4 *)(this + 0x14a8) = 0x200;
    *(undefined4 *)(this + 0x14ac) = 0x200;
    *(undefined4 *)(this + 0x14b0) = 0x200;
    *(undefined4 *)(this + 0x14b4) = 0x200;
    *(undefined4 *)(this + 0x14b8) = 0x200;
    *(undefined4 *)(this + 0x14bc) = 0x200;
    this[0x14c8] = this[0x14c9];
  }
  else {
    clearTimers(this);
  }
  return;
}


