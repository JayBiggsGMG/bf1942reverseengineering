/*
 * Program: Battlefield 1942
 * Function: FUN_001ca0c4
 * Entry: 001ca0c4
 * Naming: address-based
 */


ulonglong FUN_001ca0c4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::RayTracer::getActiveLight(dice::ref2::tool::rayTracer);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


