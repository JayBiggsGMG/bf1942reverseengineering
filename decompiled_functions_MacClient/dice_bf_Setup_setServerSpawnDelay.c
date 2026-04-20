/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerSpawnDelay
 * Entry: 008c52cc
 * Naming: semantic
 */


/* dice::bf::Setup::setServerSpawnDelay(int) */

void __thiscall dice::bf::Setup::setServerSpawnDelay(Setup *this,int param_1)

{
  *(int *)(this + 900) = param_1;
  return;
}


