/*
 * Program: Battlefield 1942
 * Function: FUN_0077d78c
 * Entry: 0077d78c
 * Naming: address-based
 */


ulonglong FUN_0077d78c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


