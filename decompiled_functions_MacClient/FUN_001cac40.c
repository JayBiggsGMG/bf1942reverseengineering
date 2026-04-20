/*
 * Program: Battlefield 1942
 * Function: FUN_001cac40
 * Entry: 001cac40
 * Naming: address-based
 */


ulonglong FUN_001cac40(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::RayTracer::getActiveLight(dice::ref2::tool::rayTracer);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


