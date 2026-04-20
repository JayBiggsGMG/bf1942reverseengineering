/*
 * Program: Battlefield 1942
 * Function: FUN_0053a3dc
 * Entry: 0053a3dc
 * Naming: address-based
 */


ulonglong FUN_0053a3dc(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::world::materialManager + 0x40))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


