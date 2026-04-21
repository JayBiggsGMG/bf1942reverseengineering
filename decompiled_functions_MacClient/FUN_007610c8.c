/*
 * Program: Battlefield 1942
 * Function: FUN_007610c8
 * Entry: 007610c8
 * Naming: address-based
 */


ulonglong FUN_007610c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AIConsole::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


