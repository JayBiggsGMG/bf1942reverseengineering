/*
 * Program: Battlefield 1942
 * Function: FUN_001c991c
 * Entry: 001c991c
 * Naming: address-based
 */


ulonglong FUN_001c991c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::RayTracer::getActiveLight(dice::ref2::tool::rayTracer);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


