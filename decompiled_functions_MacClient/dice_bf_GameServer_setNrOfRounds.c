/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setNrOfRounds
 * Entry: 0088e774
 * Naming: semantic
 */


/* dice::bf::GameServer::setNrOfRounds(int) */

void __thiscall dice::bf::GameServer::setNrOfRounds(GameServer *this,int param_1)

{
  *(int *)(this + 0x328) = param_1;
  *(int *)(this + 0x32c) = param_1;
  return;
}


