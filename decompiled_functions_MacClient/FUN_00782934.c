/*
 * Program: Battlefield 1942
 * Function: FUN_00782934
 * Entry: 00782934
 * Naming: address-based
 */


ulonglong FUN_00782934(void)

{
  AILandingZoneManager *this;
  ulonglong uVar1;
  
  this = (AILandingZoneManager *)dice::bf::ai::AILandingZoneManager::getInstance();
  uVar1 = dice::bf::ai::AILandingZoneManager::getActiveZone(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


