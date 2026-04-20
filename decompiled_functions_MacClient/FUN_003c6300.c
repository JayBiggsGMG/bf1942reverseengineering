/*
 * Program: Battlefield 1942
 * Function: FUN_003c6300
 * Entry: 003c6300
 * Naming: address-based
 */


ulonglong FUN_003c6300(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::getBFSpawnPointManager();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


