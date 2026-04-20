/*
 * Program: Battlefield 1942
 * Function: FUN_0014dcc4
 * Entry: 0014dcc4
 * Naming: address-based
 */


ulonglong FUN_0014dcc4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33502e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


