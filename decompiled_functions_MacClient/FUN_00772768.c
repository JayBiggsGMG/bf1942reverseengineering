/*
 * Program: Battlefield 1942
 * Function: FUN_00772768
 * Entry: 00772768
 * Naming: address-based
 */


ulonglong FUN_00772768(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


