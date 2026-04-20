/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setRoundDelayBeforeStartingGame
 * Entry: 0088e864
 * Naming: semantic
 */


/* dice::bf::GameServer::setRoundDelayBeforeStartingGame(float) */

void __thiscall
dice::bf::GameServer::setRoundDelayBeforeStartingGame(GameServer *this,float param_1)

{
  *(float *)(this + 0x1d0) = param_1;
  return;
}


