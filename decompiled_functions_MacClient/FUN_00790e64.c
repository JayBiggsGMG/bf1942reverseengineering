/*
 * Program: Battlefield 1942
 * Function: FUN_00790e64
 * Entry: 00790e64
 * Naming: address-based
 */


ulonglong FUN_00790e64(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00739ddc();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


