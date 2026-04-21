/*
 * Program: Battlefield 1942
 * Function: FUN_007815a4
 * Entry: 007815a4
 * Naming: address-based
 */


ulonglong FUN_007815a4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


