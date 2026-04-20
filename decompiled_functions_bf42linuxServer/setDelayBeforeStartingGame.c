// Original: setDelayBeforeStartingGame
// Cleaned: setDelayBeforeStartingGame
// Address: 0x08144A30


/* dice::bf::GameServer::setDelayBeforeStartingGame(float) */

void __thiscall dice::bf::GameServer::setDelayBeforeStartingGame(GameServer *this,float param_1)

{
  *(float *)(this + 0x1ac) = param_1;
  *(float *)(this + 0x1b0) = param_1;
  return;
}

