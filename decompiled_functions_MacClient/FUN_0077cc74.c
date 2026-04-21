/*
 * Program: Battlefield 1942
 * Function: FUN_0077cc74
 * Entry: 0077cc74
 * Naming: address-based
 */


ulonglong FUN_0077cc74(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


