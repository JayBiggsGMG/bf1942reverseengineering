/*
 * Program: Battlefield 1942
 * Function: FUN_00762b18
 * Entry: 00762b18
 * Naming: address-based
 */


ulonglong FUN_00762b18(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AILODManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


