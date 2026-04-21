/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerMaxPlayers
 * Entry: 008c5270
 * Naming: semantic
 */


/* dice::bf::Setup::setServerMaxPlayers(int) */

void __thiscall dice::bf::Setup::setServerMaxPlayers(Setup *this,int param_1)

{
  if (0x40 < param_1) {
    param_1 = 0x40;
  }
  *(int *)(this + 0x374) = param_1;
  return;
}


