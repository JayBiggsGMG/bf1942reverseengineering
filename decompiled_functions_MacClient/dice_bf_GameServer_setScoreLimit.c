/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setScoreLimit
 * Entry: 0088e854
 * Naming: semantic
 */


/* dice::bf::GameServer::setScoreLimit(unsigned int) */

void __thiscall dice::bf::GameServer::setScoreLimit(GameServer *this,uint param_1)

{
  *(uint *)(this + 0x1f8) = param_1;
  return;
}


