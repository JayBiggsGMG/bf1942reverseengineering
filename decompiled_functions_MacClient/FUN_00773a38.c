/*
 * Program: Battlefield 1942
 * Function: FUN_00773a38
 * Entry: 00773a38
 * Naming: address-based
 */


ulonglong FUN_00773a38(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


