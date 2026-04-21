/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::queryImplementation
 * Entry: 0081d704
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::ControlPointTemplate::queryImplementation
          (ControlPointTemplate *this,uint param_1)

{
  if ((param_1 != 0x94a5) && (param_1 != 0x949c)) {
    BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return;
}


