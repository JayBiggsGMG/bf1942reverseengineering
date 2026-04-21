/*
 * Program: Battlefield 1942
 * Function: FUN_00763e88
 * Entry: 00763e88
 * Naming: address-based
 */


ulonglong FUN_00763e88(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


