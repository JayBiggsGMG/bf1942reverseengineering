/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerGamePlayMode
 * Entry: 005e3b48
 * Naming: semantic
 */


/* dice::bf::Setup::setServerGamePlayMode(dice::bf::GamePlayMode) */

void __thiscall dice::bf::Setup::setServerGamePlayMode(Setup *this,undefined4 param_2)

{
  if (this[0x218] == (Setup)0x0) {
    *(undefined4 *)(this + 0x2a0) = param_2;
    *(undefined4 *)(this + 0x36c) = param_2;
    return;
  }
  *(undefined4 *)(this + 0x2a0) = *(undefined4 *)(this + 0x2b0);
  *(undefined4 *)(this + 0x36c) = *(undefined4 *)(this + 0x2b0);
  return;
}


