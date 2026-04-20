/*
 * Program: Battlefield 1942
 * Function: FUN_007715f4
 * Entry: 007715f4
 * Naming: address-based
 */


ulonglong FUN_007715f4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


