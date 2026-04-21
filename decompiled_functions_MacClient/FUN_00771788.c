/*
 * Program: Battlefield 1942
 * Function: FUN_00771788
 * Entry: 00771788
 * Naming: address-based
 */


ulonglong FUN_00771788(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAIPathfinding::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


