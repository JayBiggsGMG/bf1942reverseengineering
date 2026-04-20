/*
 * Program: Battlefield 1942
 * Function: FUN_007823dc
 * Entry: 007823dc
 * Naming: address-based
 */


ulonglong FUN_007823dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AILandingZoneManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


