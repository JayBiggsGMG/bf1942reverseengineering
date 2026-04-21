/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CameraTemplate::queryImplementation
 * Entry: 0082975c
 * Naming: semantic
 */


/* dice::ref2::world::CameraTemplate::queryImplementation(unsigned int) */

void __thiscall
dice::ref2::world::CameraTemplate::queryImplementation(CameraTemplate *this,uint param_1)

{
  if (param_1 != 0x9472) {
    RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1);
  }
  return;
}


