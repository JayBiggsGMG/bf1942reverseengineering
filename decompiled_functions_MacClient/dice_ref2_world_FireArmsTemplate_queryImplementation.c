/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::queryImplementation
 * Entry: 0081e0d4
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::FireArmsTemplate::queryImplementation(FireArmsTemplate *this,uint param_1)

{
  if ((param_1 != 0x9494) && (param_1 != 0x949c)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


