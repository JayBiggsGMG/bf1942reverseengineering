/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setConsoleOverlay
 * Entry: 005ddc90
 * Naming: semantic
 */


/* dice::bf::Setup::setConsoleOverlay(__bool8) */

void __thiscall dice::bf::Setup::setConsoleOverlay(Setup *this,Setup param_2)

{
  if (this[0x2c2] == (Setup)0x0) {
    RenderSetup::setConsoleOverlay(*(RenderSetup **)(this + 0x21c));
  }
  else {
    this[0x631] = param_2;
  }
  return;
}


