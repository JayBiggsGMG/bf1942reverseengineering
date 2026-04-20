/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerGameRoundStartDelay
 * Entry: 008c52ec
 * Naming: semantic
 */


/* dice::bf::Setup::setServerGameRoundStartDelay(int) */

void __thiscall dice::bf::Setup::setServerGameRoundStartDelay(Setup *this,int param_1)

{
  *(int *)(this + 0x38c) = param_1;
  return;
}


