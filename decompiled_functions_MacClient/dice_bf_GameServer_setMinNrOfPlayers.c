/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setMinNrOfPlayers
 * Entry: 0088e834
 * Naming: semantic
 */


/* dice::bf::GameServer::setMinNrOfPlayers(unsigned int) */

void __thiscall dice::bf::GameServer::setMinNrOfPlayers(GameServer *this,uint param_1)

{
  *(uint *)(this + 0xdc) = param_1;
  return;
}


