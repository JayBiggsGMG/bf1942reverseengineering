/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::queryImplementation
 * Entry: 0081f884
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::queryImplementation
          (HandFireArmsTemplate *this,uint param_1)

{
  if (((param_1 != 0x9497) && (param_1 != 0x9494)) && (param_1 != 0x949c)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


