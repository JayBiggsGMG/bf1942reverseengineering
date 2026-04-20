/*
 * Program: Battlefield 1942
 * Function: FUN_00780b04
 * Entry: 00780b04
 * Naming: address-based
 */


ulonglong FUN_00780b04(void)

{
  AIStrategicObjectManager *this;
  ulonglong uVar1;
  
  this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getActiveArea(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


