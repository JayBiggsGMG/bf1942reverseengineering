/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTicketLosePerDeath
 * Entry: 0088e95c
 * Naming: semantic
 */


/* dice::bf::GameServer::setTicketLosePerDeath(unsigned int) */

void __thiscall dice::bf::GameServer::setTicketLosePerDeath(GameServer *this,uint param_1)

{
  *(uint *)(this + 0x22c) = param_1;
  return;
}


