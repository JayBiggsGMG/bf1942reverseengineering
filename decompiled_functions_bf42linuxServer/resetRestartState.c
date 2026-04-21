// Original: resetRestartState
// Cleaned: resetRestartState
// Address: 0x080D5DC0


/* dice::bf::Setup::resetRestartState() */

void __thiscall dice::bf::Setup::resetRestartState(Setup *this)

{
  this[0x55] = (Setup)0x0;
  this[0x56] = (Setup)0x0;
  this[100] = (Setup)0x0;
  this[0x70] = (Setup)0x0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  return;
}

