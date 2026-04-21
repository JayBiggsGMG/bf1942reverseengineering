/*
 * Program: Battlefield 1942
 * Function: FUN_003c5968
 * Entry: 003c5968
 * Naming: address-based
 */


ulonglong FUN_003c5968(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::getBFSpawnPointManager();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


