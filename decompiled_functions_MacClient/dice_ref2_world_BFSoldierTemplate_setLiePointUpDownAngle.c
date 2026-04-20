/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setLiePointUpDownAngle
 * Entry: 00822ad0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setLiePointUpDownAngle(float, float) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setLiePointUpDownAngle
          (BFSoldierTemplate *this,float param_1,float param_2)

{
  *(float *)(this + 0x1d4) = param_1;
  *(float *)(this + 0x1d8) = param_2;
  return;
}


