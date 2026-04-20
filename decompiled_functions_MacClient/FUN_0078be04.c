/*
 * Program: Battlefield 1942
 * Function: FUN_0078be04
 * Entry: 0078be04
 * Naming: address-based
 */


ulonglong FUN_0078be04(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0078be38(5,1);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


