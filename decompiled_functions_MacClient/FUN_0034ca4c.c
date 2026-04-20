/*
 * Program: Battlefield 1942
 * Function: FUN_0034ca4c
 * Entry: 0034ca4c
 * Naming: address-based
 */


ulonglong FUN_0034ca4c(void)

{
  ulonglong uVar1;
  
  if (dice::ref2::fx::mySky == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(dice::ref2::fx::mySky + 0xc);
  }
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


