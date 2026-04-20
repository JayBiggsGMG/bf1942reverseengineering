/*
 * Program: Battlefield 1942
 * Function: FUN_0076025c
 * Entry: 0076025c
 * Naming: address-based
 */


ulonglong FUN_0076025c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


