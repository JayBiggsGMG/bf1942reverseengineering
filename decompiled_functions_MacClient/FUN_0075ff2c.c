/*
 * Program: Battlefield 1942
 * Function: FUN_0075ff2c
 * Entry: 0075ff2c
 * Naming: address-based
 */


ulonglong FUN_0075ff2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


