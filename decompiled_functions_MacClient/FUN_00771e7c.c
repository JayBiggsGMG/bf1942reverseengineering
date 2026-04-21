/*
 * Program: Battlefield 1942
 * Function: FUN_00771e7c
 * Entry: 00771e7c
 * Naming: address-based
 */


ulonglong FUN_00771e7c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


