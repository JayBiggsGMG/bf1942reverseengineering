/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemTemplate::queryImplementation
 * Entry: 0081e838
 * Naming: semantic
 */


/* dice::ref2::world::ItemTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::ItemTemplate::queryImplementation(ItemTemplate *this,uint param_1)

{
  if (param_1 != 0x9492) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


