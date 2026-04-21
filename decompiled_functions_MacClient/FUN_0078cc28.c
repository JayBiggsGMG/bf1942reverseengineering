/*
 * Program: Battlefield 1942
 * Function: FUN_0078cc28
 * Entry: 0078cc28
 * Naming: address-based
 */


ulonglong FUN_0078cc28(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIRadio::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


