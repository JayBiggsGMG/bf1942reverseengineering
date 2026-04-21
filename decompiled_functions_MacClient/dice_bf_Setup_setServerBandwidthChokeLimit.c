/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerBandwidthChokeLimit
 * Entry: 008c5460
 * Naming: semantic
 */


/* dice::bf::Setup::setServerBandwidthChokeLimit(int) */

void __thiscall dice::bf::Setup::setServerBandwidthChokeLimit(Setup *this,int param_1)

{
  *(int *)(this + 0x3d8) = param_1;
  return;
}


