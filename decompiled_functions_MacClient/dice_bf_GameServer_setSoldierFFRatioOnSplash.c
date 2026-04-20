/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setSoldierFFRatioOnSplash
 * Entry: 003feaa0
 * Naming: semantic
 */


/* dice::bf::GameServer::setSoldierFFRatioOnSplash(float) */

void __thiscall dice::bf::GameServer::setSoldierFFRatioOnSplash(GameServer *this,float param_1)

{
  if (param_1 <= 2.0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = 2.0;
  }
  *(float *)(this + 0x300) = param_1;
  return;
}


