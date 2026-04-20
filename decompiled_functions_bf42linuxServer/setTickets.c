// Original: setTickets
// Cleaned: setTickets
// Address: 0x08168110


/* dice::ref2::world::TeamScore::setTickets(int) */

void __thiscall dice::ref2::world::TeamScore::setTickets(TeamScore *this,int param_1)

{
  *(uint *)(this + 0x48) = param_1 & 0xffffffffU - (param_1 >> 0x1f);
  return;
}

