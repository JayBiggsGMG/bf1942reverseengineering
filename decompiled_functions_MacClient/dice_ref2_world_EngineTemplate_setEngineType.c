/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::setEngineType
 * Entry: 00055cc0
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::setEngineType(int) */

void __thiscall dice::ref2::world::EngineTemplate::setEngineType(EngineTemplate *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
  if (0x1a < param_1) {
    return;
  }
  *(int *)(this + 0x564) = param_1;
  return;
}


