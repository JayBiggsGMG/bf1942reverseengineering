/*
 * Program: Battlefield 1942
 * Function: FUN_00070718
 * Entry: 00070718
 * Naming: address-based
 */


ulonglong FUN_00070718(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0006eca0();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


