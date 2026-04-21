/*
 * Program: Battlefield 1942
 * Function: FUN_007808e4
 * Entry: 007808e4
 * Naming: address-based
 */


ulonglong FUN_007808e4(void)

{
  AIStrategicObjectManager *this;
  ulonglong uVar1;
  
  this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getActiveArea(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


