/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::queryImplementation
 * Entry: 00807360
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::EngineTemplate::queryImplementation(EngineTemplate *this,uint param_1)

{
  if (param_1 != 0x9476) {
    RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1);
  }
  return;
}


