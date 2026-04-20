/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::queryImplementation
 * Entry: 00817e68
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::queryImplementation
          (ActiveKitPartTemplate *this,uint param_1)

{
  if ((param_1 != 0x94bc) && (param_1 != 0x94a3)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


