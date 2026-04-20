// Original: setEnable
// Cleaned: setEnable
// Address: 0x083772E0


/* dice::ref2::Profiler::setEnable(bool) */

void __thiscall dice::ref2::Profiler::setEnable(Profiler *this,bool param_1)

{
  int iVar1;
  
  this[0xcc9] = (Profiler)param_1;
  if (!param_1) {
    *(undefined4 *)(this + 0xcc0) = 0;
    iVar1 = 0;
    do {
      *(undefined4 *)(this + iVar1 * 4 + 0xc80) = 0x200;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    this[0xcc8] = this[0xcc9];
    return;
  }
  clearTimers(this);
  return;
}

