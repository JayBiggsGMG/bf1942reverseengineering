/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LoadStat::LoadStat
 * Entry: 003928cc
 * Naming: semantic
 */


/* dice::ref2::LoadStat::LoadStat() */

void __thiscall dice::ref2::LoadStat::LoadStat(LoadStat *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x24] = (LoadStat)0x0;
  resetLoadStats(this);
  return;
}


