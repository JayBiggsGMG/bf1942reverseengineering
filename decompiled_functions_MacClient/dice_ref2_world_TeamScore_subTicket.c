/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TeamScore::subTicket
 * Entry: 003d95c0
 * Naming: semantic
 */


/* dice::ref2::world::TeamScore::subTicket(int) */

void __thiscall dice::ref2::world::TeamScore::subTicket(TeamScore *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x48);
  *(int *)(this + 0x48) = (int)((ulonglong)uVar1 - (longlong)param_1);
  if (-1 < (longlong)((ulonglong)uVar1 - (longlong)param_1)) {
    return;
  }
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


