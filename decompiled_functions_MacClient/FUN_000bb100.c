/*
 * Program: Battlefield 1942
 * Function: FUN_000bb100
 * Entry: 000bb100
 * Naming: address-based
 */


ulonglong FUN_000bb100(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0008ee84();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


