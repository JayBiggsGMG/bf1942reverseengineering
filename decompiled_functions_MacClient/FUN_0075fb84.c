/*
 * Program: Battlefield 1942
 * Function: FUN_0075fb84
 * Entry: 0075fb84
 * Naming: address-based
 */


ulonglong FUN_0075fb84(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


