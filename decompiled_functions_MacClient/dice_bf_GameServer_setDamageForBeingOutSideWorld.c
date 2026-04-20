/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setDamageForBeingOutSideWorld
 * Entry: 0088e798
 * Naming: semantic
 */


/* dice::bf::GameServer::setDamageForBeingOutSideWorld(float) */

void __thiscall dice::bf::GameServer::setDamageForBeingOutSideWorld(GameServer *this,float param_1)

{
  *(float *)(this + 800) = param_1;
  return;
}


