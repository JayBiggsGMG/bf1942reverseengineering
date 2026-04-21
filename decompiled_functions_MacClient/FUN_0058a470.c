/*
 * Program: Battlefield 1942
 * Function: FUN_0058a470
 * Entry: 0058a470
 * Naming: address-based
 */


ulonglong FUN_0058a470(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


