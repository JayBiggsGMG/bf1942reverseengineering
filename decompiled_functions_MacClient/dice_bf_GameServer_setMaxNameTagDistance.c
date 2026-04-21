/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setMaxNameTagDistance
 * Entry: 003ffbfc
 * Naming: semantic
 */


/* dice::bf::GameServer::setMaxNameTagDistance(float, float) */

void __thiscall
dice::bf::GameServer::setMaxNameTagDistance(GameServer *this,float param_1,float param_2)

{
  *(float *)(this + 0x88) = param_1;
  *(float *)(this + 0x8c) = param_2;
  Setup::setNameTagDistance(setup);
  return;
}


