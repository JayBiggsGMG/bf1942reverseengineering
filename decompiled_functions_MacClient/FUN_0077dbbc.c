/*
 * Program: Battlefield 1942
 * Function: FUN_0077dbbc
 * Entry: 0077dbbc
 * Naming: address-based
 */


ulonglong FUN_0077dbbc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIStrategicObjectManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


