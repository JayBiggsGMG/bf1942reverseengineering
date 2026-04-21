// Original: subTicket
// Cleaned: subTicket
// Address: 0x08168130


/* dice::ref2::world::TeamScore::subTicket(int) */

void __thiscall dice::ref2::world::TeamScore::subTicket(TeamScore *this,int param_1)

{
  *(uint *)(this + 0x48) =
       *(int *)(this + 0x48) - param_1 & 0xffffffffU - (*(int *)(this + 0x48) - param_1 >> 0x1f);
  return;
}

