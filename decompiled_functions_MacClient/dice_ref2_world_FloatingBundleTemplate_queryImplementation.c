/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundleTemplate::queryImplementation
 * Entry: 008075a4
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundleTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::queryImplementation
          (FloatingBundleTemplate *this,uint param_1)

{
  if (param_1 != 0x9478) {
    RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1);
  }
  return;
}


