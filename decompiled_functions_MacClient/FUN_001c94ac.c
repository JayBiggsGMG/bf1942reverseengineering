/*
 * Program: Battlefield 1942
 * Function: FUN_001c94ac
 * Entry: 001c94ac
 * Naming: address-based
 */


ulonglong FUN_001c94ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::tool::RayTracer::getActiveLight(dice::ref2::tool::rayTracer);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


