/*
 * Program: Battlefield 1942
 * Function: FUN_00782e2c
 * Entry: 00782e2c
 * Naming: address-based
 */


ulonglong FUN_00782e2c(void)

{
  AILandingZoneManager *this;
  ulonglong uVar1;
  
  this = (AILandingZoneManager *)dice::bf::ai::AILandingZoneManager::getInstance();
  uVar1 = dice::bf::ai::AILandingZoneManager::getActiveZone(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


