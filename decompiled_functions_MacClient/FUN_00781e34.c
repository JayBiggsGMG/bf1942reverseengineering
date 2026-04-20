/*
 * Program: Battlefield 1942
 * Function: FUN_00781e34
 * Entry: 00781e34
 * Naming: address-based
 */


ulonglong FUN_00781e34(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


