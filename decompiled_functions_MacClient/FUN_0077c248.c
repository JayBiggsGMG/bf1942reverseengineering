/*
 * Program: Battlefield 1942
 * Function: FUN_0077c248
 * Entry: 0077c248
 * Naming: address-based
 */


ulonglong FUN_0077c248(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


