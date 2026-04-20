/*
 * Program: Battlefield 1942
 * Function: FUN_007819dc
 * Entry: 007819dc
 * Naming: address-based
 */


ulonglong FUN_007819dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


