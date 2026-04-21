/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ISoldierSound::create
 * Entry: 00060c1c
 * Naming: semantic
 */


/* dice::ref2::world::ISoldierSound::create() */

SoldierSound * dice::ref2::world::ISoldierSound::create(void)

{
  SoldierSound *this;
  
  this = operator_new(0x54);
  if (this != (SoldierSound *)0x0) {
    SoldierSound::SoldierSound(this);
  }
  return this;
}


