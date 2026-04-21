/*
 * Program: Battlefield 1942
 * Function: FUN_00773288
 * Entry: 00773288
 * Naming: address-based
 */


ulonglong FUN_00773288(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


