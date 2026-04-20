/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setActiveEffectPersistance
 * Entry: 000c3ea4
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setActiveEffectPersistance(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveEffectPersistance
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1e4) = param_1 * 30.0;
  return;
}


