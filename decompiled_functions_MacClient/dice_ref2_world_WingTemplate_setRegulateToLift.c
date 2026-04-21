/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::setRegulateToLift
 * Entry: 000581d8
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::setRegulateToLift(float) */

void __thiscall dice::ref2::world::WingTemplate::setRegulateToLift(WingTemplate *this,float param_1)

{
  this[0x208] = (WingTemplate)0x1;
  *(float *)(this + 0x20c) = param_1;
  return;
}


