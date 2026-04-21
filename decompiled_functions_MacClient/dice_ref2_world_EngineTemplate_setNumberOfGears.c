/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::setNumberOfGears
 * Entry: 00055ce4
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::setNumberOfGears(int) */

void __thiscall
dice::ref2::world::EngineTemplate::setNumberOfGears(EngineTemplate *this,int param_1)

{
  if (5 < param_1) {
    param_1 = 5;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  *(int *)(this + 0x3a0) = param_1;
  return;
}


