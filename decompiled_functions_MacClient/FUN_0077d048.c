/*
 * Program: Battlefield 1942
 * Function: FUN_0077d048
 * Entry: 0077d048
 * Naming: address-based
 */


ulonglong FUN_0077d048(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


