/*
 * Program: Battlefield 1942
 * Function: FUN_0012d028
 * Entry: 0012d028
 * Naming: address-based
 */


ulonglong FUN_0012d028(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


