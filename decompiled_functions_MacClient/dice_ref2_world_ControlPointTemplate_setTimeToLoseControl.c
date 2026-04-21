/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::setTimeToLoseControl
 * Entry: 008248b4
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::setTimeToLoseControl(float) */

void __thiscall
dice::ref2::world::ControlPointTemplate::setTimeToLoseControl
          (ControlPointTemplate *this,float param_1)

{
  *(float *)(this + 0x250) = param_1;
  return;
}


