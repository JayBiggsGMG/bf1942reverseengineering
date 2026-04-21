/*
 * Program: Battlefield 1942
 * Function: FUN_003c607c
 * Entry: 003c607c
 * Naming: address-based
 */


ulonglong FUN_003c607c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::getBFSpawnPointManager();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


