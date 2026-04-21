/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleData,dice::meme::Data>::create
 * Entry: 008cd0c0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleData, dice::meme::Data>::create() */

BfOccupiedVehicleData *
dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleData,dice::meme::Data>::create(void)

{
  BfOccupiedVehicleData *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (BfOccupiedVehicleData *)0x0) {
    BfOccupiedVehicleData::BfOccupiedVehicleData(this,(char *)0x0);
  }
  return this;
}


