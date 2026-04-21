/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MMCell::MMCell
 * Entry: 00535544
 * Naming: semantic
 */


/* dice::ref2::world::MMCell::MMCell() */

void __thiscall dice::ref2::world::MMCell::MMCell(MMCell *this)

{
  *(float *)this = 1.0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(MMCell **)(this + 0xc) = this + 8;
  return;
}


