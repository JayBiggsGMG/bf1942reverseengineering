/*
 * Program: Battlefield 1942
 * Function: FUN_00538960
 * Entry: 00538960
 * Naming: address-based
 */


ulonglong FUN_00538960(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::materialManager + 0x18))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


