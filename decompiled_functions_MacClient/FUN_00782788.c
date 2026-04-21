/*
 * Program: Battlefield 1942
 * Function: FUN_00782788
 * Entry: 00782788
 * Naming: address-based
 */


ulonglong FUN_00782788(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AILandingZoneManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


