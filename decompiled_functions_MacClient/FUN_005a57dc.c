/*
 * Program: Battlefield 1942
 * Function: FUN_005a57dc
 * Entry: 005a57dc
 * Naming: address-based
 */


ulonglong FUN_005a57dc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


