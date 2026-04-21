/*
 * Program: Battlefield 1942
 * Function: FUN_0077dd50
 * Entry: 0077dd50
 * Naming: address-based
 */


ulonglong FUN_0077dd50(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


