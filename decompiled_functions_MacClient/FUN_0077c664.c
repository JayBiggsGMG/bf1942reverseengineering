/*
 * Program: Battlefield 1942
 * Function: FUN_0077c664
 * Entry: 0077c664
 * Naming: address-based
 */


ulonglong FUN_0077c664(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


