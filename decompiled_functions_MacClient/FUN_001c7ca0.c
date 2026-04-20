/*
 * Program: Battlefield 1942
 * Function: FUN_001c7ca0
 * Entry: 001c7ca0
 * Naming: address-based
 */


undefined8 FUN_001c7ca0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::RayTracer::createLight(dice::ref2::tool::rayTracer);
  }
  return 0;
}


