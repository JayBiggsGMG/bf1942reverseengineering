/*
 * Program: Battlefield 1942
 * Function: FUN_00097aa4
 * Entry: 00097aa4
 * Naming: address-based
 */


ulonglong FUN_00097aa4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32563e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


