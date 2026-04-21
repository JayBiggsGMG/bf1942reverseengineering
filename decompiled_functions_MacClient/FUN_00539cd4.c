/*
 * Program: Battlefield 1942
 * Function: FUN_00539cd4
 * Entry: 00539cd4
 * Naming: address-based
 */


ulonglong FUN_00539cd4(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::materialManager + 0x40))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


