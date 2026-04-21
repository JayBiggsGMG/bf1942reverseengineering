/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::setOnlyTakeableByTeam
 * Entry: 0082497c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::setOnlyTakeableByTeam(unsigned int) */

void __thiscall
dice::ref2::world::ControlPointTemplate::setOnlyTakeableByTeam
          (ControlPointTemplate *this,uint param_1)

{
  *(uint *)(this + 0x26c) = param_1;
  return;
}


