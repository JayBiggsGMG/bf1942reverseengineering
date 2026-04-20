/*
 * Program: Battlefield 1942
 * Function: FUN_0018af60
 * Entry: 0018af60
 * Naming: address-based
 */


ulonglong FUN_0018af60(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32592e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


