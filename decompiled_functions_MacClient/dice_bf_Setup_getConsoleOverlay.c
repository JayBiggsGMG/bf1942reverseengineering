/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getConsoleOverlay
 * Entry: 005ddccc
 * Naming: semantic
 */


/* dice::bf::Setup::getConsoleOverlay() */

Setup __thiscall dice::bf::Setup::getConsoleOverlay(Setup *this)

{
  if (this[0x2c2] != (Setup)0x0) {
    return this[0x631];
  }
  return *(Setup *)(*(int *)(this + 0x21c) + 0xe3);
}


