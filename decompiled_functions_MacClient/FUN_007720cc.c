/*
 * Program: Battlefield 1942
 * Function: FUN_007720cc
 * Entry: 007720cc
 * Naming: address-based
 */


ulonglong FUN_007720cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


