/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::disableRemoteConsole
 * Entry: 005da8a4
 * Naming: semantic
 */


/* dice::bf::Setup::disableRemoteConsole() */

void __thiscall dice::bf::Setup::disableRemoteConsole(Setup *this)

{
  this[0x4ac] = (Setup)0x0;
  endServices(this);
  return;
}


