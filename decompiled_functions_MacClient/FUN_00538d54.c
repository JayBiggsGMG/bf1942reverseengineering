/*
 * Program: Battlefield 1942
 * Function: FUN_00538d54
 * Entry: 00538d54
 * Naming: address-based
 */


ulonglong FUN_00538d54(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::materialManager + 0x18))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


