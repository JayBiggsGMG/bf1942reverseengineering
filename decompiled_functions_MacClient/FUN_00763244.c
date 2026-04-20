/*
 * Program: Battlefield 1942
 * Function: FUN_00763244
 * Entry: 00763244
 * Naming: address-based
 */


ulonglong FUN_00763244(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


