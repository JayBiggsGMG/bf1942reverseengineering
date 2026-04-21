/*
 * Program: Battlefield 1942
 * Function: FUN_00049988
 * Entry: 00049988
 * Naming: address-based
 */


ulonglong FUN_00049988(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32606e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


