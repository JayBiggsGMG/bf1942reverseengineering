/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagTemplate::queryImplementation
 * Entry: 0081ec10
 * Naming: semantic
 */


/* dice::ref2::world::FlagTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::FlagTemplate::queryImplementation(FlagTemplate *this,uint param_1)

{
  if ((param_1 != 0x949a) && (param_1 != 0x9492)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


