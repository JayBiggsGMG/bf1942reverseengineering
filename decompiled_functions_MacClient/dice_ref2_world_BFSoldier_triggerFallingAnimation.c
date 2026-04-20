/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::triggerFallingAnimation
 * Entry: 000dfd44
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::triggerFallingAnimation() */

void __thiscall dice::ref2::world::BFSoldier::triggerFallingAnimation(BFSoldier *this)

{
  *(undefined8 *)(this + 0x5b4) = WorldPref::mWorldTime;
  return;
}


