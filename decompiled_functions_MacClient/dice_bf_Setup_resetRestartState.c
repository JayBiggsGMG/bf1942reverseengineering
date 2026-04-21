/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::resetRestartState
 * Entry: 005e2f58
 * Naming: semantic
 */


/* dice::bf::Setup::resetRestartState() */

void __thiscall dice::bf::Setup::resetRestartState(Setup *this)

{
  this[0x55] = (Setup)0x0;
  this[0x56] = (Setup)0x0;
  this[0x6c] = (Setup)0x0;
  this[0x80] = (Setup)0x0;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  return;
}


