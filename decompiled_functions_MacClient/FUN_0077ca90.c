/*
 * Program: Battlefield 1942
 * Function: FUN_0077ca90
 * Entry: 0077ca90
 * Naming: address-based
 */


ulonglong FUN_0077ca90(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


