/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::queryImplementation
 * Entry: 00807924
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::WingTemplate::queryImplementation(WingTemplate *this,uint param_1)

{
  if (param_1 != 0x9483) {
    RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1);
  }
  return;
}


