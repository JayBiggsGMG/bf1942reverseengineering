/*
 * Program: Battlefield 1942
 * Function: FUN_0078c58c
 * Entry: 0078c58c
 * Naming: address-based
 */


ulonglong FUN_0078c58c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0078be38(5,1);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


