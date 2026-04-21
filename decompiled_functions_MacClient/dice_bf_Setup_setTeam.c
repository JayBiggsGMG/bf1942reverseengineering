/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setTeam
 * Entry: 008c50ec
 * Naming: semantic
 */


/* dice::bf::Setup::setTeam(int) */

void __thiscall dice::bf::Setup::setTeam(Setup *this,int param_1)

{
  *(int *)(this + 0xf8) = param_1;
  return;
}


