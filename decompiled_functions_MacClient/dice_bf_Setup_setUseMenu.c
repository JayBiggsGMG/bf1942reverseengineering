/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setUseMenu
 * Entry: 008c50a0
 * Naming: semantic
 */


/* dice::bf::Setup::setUseMenu(__bool8) */

void __thiscall dice::bf::Setup::setUseMenu(Setup *this,Setup param_2)

{
  if (this[0x220] == (Setup)0x0) {
    return;
  }
  this[0xc9] = param_2;
  return;
}


