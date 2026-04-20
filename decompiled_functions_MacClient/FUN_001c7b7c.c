/*
 * Program: Battlefield 1942
 * Function: FUN_001c7b7c
 * Entry: 001c7b7c
 * Naming: address-based
 */


undefined8 FUN_001c7b7c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::RayTracer::init(dice::ref2::tool::rayTracer);
  }
  return 0;
}


