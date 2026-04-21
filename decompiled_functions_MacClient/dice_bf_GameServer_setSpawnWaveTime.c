/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setSpawnWaveTime
 * Entry: 0088e930
 * Naming: semantic
 */


/* dice::bf::GameServer::setSpawnWaveTime(float) */

void __thiscall dice::bf::GameServer::setSpawnWaveTime(GameServer *this,float param_1)

{
  *(float *)(this + 0x240) = param_1;
  *(float *)(this + 0x23c) = param_1;
  return;
}


