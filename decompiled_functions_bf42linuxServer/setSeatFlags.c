// Original: setSeatFlags
// Cleaned: setSeatFlags
// Address: 0x08328970


/* dice::ref2::world::SeatObjectTemplate::setSeatFlags(int) */

void __thiscall
dice::ref2::world::SeatObjectTemplate::setSeatFlags(SeatObjectTemplate *this,int param_1)

{
  *(uint *)(this + 0x158) = *(uint *)(this + 0x158) | param_1;
  return;
}

