/*
 * Program: Battlefield 1942
 * Function: FUN_00785078
 * Entry: 00785078
 * Naming: address-based
 */


ulonglong FUN_00785078(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00784df4(0);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


