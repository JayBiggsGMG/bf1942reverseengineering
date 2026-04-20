/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::setAreaValue
 * Entry: 00824954
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::setAreaValue(unsigned int) */

void __thiscall
dice::ref2::world::ControlPointTemplate::setAreaValue(ControlPointTemplate *this,uint param_1)

{
  *(uint *)(this + 0x274) = param_1;
  *(uint *)(this + 0x270) = param_1;
  return;
}


