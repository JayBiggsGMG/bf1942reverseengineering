// Original: setTicketLosePerDeath
// Cleaned: setTicketLosePerDeath
// Address: 0x08144770


/* dice::bf::GameServer::setTicketLosePerDeath(unsigned int) */

void __thiscall dice::bf::GameServer::setTicketLosePerDeath(GameServer *this,uint param_1)

{
  *(uint *)(this + 0x1fc) = param_1;
  return;
}

