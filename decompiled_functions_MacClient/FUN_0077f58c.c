/*
 * Program: Battlefield 1942
 * Function: FUN_0077f58c
 * Entry: 0077f58c
 * Naming: address-based
 */


ulonglong FUN_0077f58c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


