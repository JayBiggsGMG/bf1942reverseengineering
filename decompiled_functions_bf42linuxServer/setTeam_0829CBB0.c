// Original: setTeam
// Cleaned: setTeam
// Address: 0x0829CBB0


/* dice::ref2::world::Item::setTeam(int) */

void __thiscall dice::ref2::world::Item::setTeam(Item *this,int param_1)

{
  if (*(char *)(*(int *)(this + 0x4c) + 0x168) == '\x01') {
    *(int *)(this + 0x118) = param_1;
  }
  return;
}

