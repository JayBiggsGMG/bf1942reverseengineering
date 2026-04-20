/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::queryImplementation
 * Entry: 00810e08
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::EffectBundleTemplate::queryImplementation
          (EffectBundleTemplate *this,uint param_1)

{
  if (param_1 != 0x9474) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


