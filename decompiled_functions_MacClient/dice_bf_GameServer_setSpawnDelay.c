/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setSpawnDelay
 * Entry: 0088e910
 * Naming: semantic
 */


/* dice::bf::GameServer::setSpawnDelay(float) */

void __thiscall dice::bf::GameServer::setSpawnDelay(GameServer *this,float param_1)

{
  *(float *)(this + 0x234) = param_1;
  return;
}


