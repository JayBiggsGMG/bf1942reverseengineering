/*
 * Program: Battlefield 1942
 * Function: FUN_007719dc
 * Entry: 007719dc
 * Naming: address-based
 */


ulonglong FUN_007719dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


