/*
 * Program: Battlefield 1942
 * Function: FUN_0077c4c8
 * Entry: 0077c4c8
 * Naming: address-based
 */


ulonglong FUN_0077c4c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


