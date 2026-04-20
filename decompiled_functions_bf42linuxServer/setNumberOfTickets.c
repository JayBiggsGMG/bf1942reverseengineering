// Original: setNumberOfTickets
// Cleaned: setNumberOfTickets
// Address: 0x0815A920


/* dice::bf::GameServer::setNumberOfTickets(unsigned int, unsigned int) */

void __thiscall dice::bf::GameServer::setNumberOfTickets(GameServer *this,uint param_1,uint param_2)

{
  if (param_1 - 1 < 2) {
    *(uint *)(this + param_1 * 4 + 0xc0) = param_2;
  }
  return;
}

