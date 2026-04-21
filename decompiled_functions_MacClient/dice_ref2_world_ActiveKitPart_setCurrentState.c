/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::setCurrentState
 * Entry: 000c3ae8
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::setCurrentState(dice::ref2::world::ActiveKitPartState) */

void __thiscall dice::ref2::world::ActiveKitPart::setCurrentState(ActiveKitPart *this,int param_2)

{
  *(int *)(this + 0x110) = param_2;
  if (param_2 == 0) {
    *(float *)(this + 0x11c) = 1.0;
  }
  return;
}


