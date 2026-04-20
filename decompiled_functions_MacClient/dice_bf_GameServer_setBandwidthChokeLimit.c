/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setBandwidthChokeLimit
 * Entry: 003e65f0
 * Naming: semantic
 */


/* dice::bf::GameServer::setBandwidthChokeLimit(int) */

void __thiscall dice::bf::GameServer::setBandwidthChokeLimit(GameServer *this,int param_1)

{
  *(int *)(this + 0x4a4) = param_1;
  chokeBandwidth(this);
  return;
}


