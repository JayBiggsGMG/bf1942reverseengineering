/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::queryImplementation
 * Entry: 008200d4
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::queryImplementation(unsigned int) */

void __thiscall dice::ref2::world::KitTemplate::queryImplementation(KitTemplate *this,uint param_1)

{
  if ((param_1 != 0x9496) && (param_1 != 0x9492)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


