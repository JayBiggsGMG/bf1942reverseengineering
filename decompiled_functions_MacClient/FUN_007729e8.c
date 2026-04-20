/*
 * Program: Battlefield 1942
 * Function: FUN_007729e8
 * Entry: 007729e8
 * Naming: address-based
 */


ulonglong FUN_007729e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


