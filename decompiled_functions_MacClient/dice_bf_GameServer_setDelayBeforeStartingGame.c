/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setDelayBeforeStartingGame
 * Entry: 0088e874
 * Naming: semantic
 */


/* dice::bf::GameServer::setDelayBeforeStartingGame(float) */

void __thiscall dice::bf::GameServer::setDelayBeforeStartingGame(GameServer *this,float param_1)

{
  *(float *)(this + 0x1cc) = param_1;
  *(float *)(this + 0x1d0) = param_1;
  return;
}


