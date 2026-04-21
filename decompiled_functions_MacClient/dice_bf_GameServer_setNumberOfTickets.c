/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setNumberOfTickets
 * Entry: 003fa838
 * Naming: semantic
 */


/* dice::bf::GameServer::setNumberOfTickets(unsigned int, unsigned int) */

void __thiscall dice::bf::GameServer::setNumberOfTickets(GameServer *this,uint param_1,uint param_2)

{
  if ((param_1 != 1) && (param_1 != 2)) {
    return;
  }
  *(uint *)(this + param_1 * 4 + 0xd0) = param_2;
  return;
}


