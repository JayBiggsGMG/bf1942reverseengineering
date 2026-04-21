/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::setNextToCheck
 * Entry: 0003a16c
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::setNextToCheck(dice::ref2::world::IResponsePhysics*) */

void __thiscall
dice::ref2::world::ResponsePhysics::setNextToCheck(ResponsePhysics *this,IResponsePhysics *param_1)

{
  this[0xd1] = (ResponsePhysics)0x0;
  *(IResponsePhysics **)(this + 0xd4) = param_1;
  return;
}


