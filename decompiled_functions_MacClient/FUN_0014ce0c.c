/*
 * Program: Battlefield 1942
 * Function: FUN_0014ce0c
 * Entry: 0014ce0c
 * Naming: address-based
 */


ulonglong FUN_0014ce0c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3346e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


