/*
 * Program: Battlefield 1942
 * Function: FUN_007817c4
 * Entry: 007817c4
 * Naming: address-based
 */


ulonglong FUN_007817c4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


