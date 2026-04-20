/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerSpawnTime
 * Entry: 008c52bc
 * Naming: semantic
 */


/* dice::bf::Setup::setServerSpawnTime(int) */

void __thiscall dice::bf::Setup::setServerSpawnTime(Setup *this,int param_1)

{
  *(int *)(this + 0x380) = param_1;
  return;
}


