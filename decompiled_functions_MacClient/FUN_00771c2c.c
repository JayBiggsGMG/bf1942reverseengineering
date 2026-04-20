/*
 * Program: Battlefield 1942
 * Function: FUN_00771c2c
 * Entry: 00771c2c
 * Naming: address-based
 */


ulonglong FUN_00771c2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfindingSetup::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


