/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::setSoldierHitPoints
 * Entry: 00458c64
 * Naming: semantic
 */


/* dice::bf::menu::Soldier::setSoldierHitPoints(float, float) */

void __thiscall
dice::bf::menu::Soldier::setSoldierHitPoints(Soldier *this,float param_1,float param_2)

{
  *(float *)(this + 0x1c) = param_1;
  *(float *)(this + 0x20) = param_2;
  return;
}


