/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTicketLostAtEndPerMin
 * Entry: 003fa700
 * Naming: semantic
 */


/* dice::bf::GameServer::setTicketLostAtEndPerMin(float) */

void __thiscall dice::bf::GameServer::setTicketLostAtEndPerMin(GameServer *this,float param_1)

{
  *(float *)(this + 0x220) = param_1;
  *(float *)(this + 0x21c) =
       *(float *)(this + 0x220) *
       (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x1c) ^ 0x80000000) - 4503601774854144.0
              ) * 0.0625;
  return;
}


